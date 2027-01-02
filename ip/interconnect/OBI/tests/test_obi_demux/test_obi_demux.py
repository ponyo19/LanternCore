"""cocotb tests for obi_demux (1 manager -> N_S subordinates, one transaction in flight).

The tb (demux_tb.sv) exposes plain signals. All stimulus is driven on the falling
edge, so the combinational
paths through the demux (req -> gnt, rvalid -> next req) are exercised in-cycle.
Checks sample the settled values just before the rising edge, i.e. what the
flops will capture.
"""
import random

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import FallingEdge, ReadOnly, RisingEdge, Timer

MASK32 = 0xFFFF_FFFF
MISS = -1                  # "port" of a decode miss: select_i = 0, the demux answers with err


def resp_for(port, addr, we, be, wdata):
    """Deterministic response a subordinate model returns for a request."""
    if port == MISS:
        return 0, 1
    rdata = ((port + 1) * 0x1111_0000) ^ addr ^ (wdata if we else 0)
    err = 1 if (port == 1 and (addr >> 2) % 7 == 0) else 0
    return rdata & MASK32, err


def field(vec, idx, width):
    return (int(vec) >> (idx * width)) & ((1 << width) - 1)


class Sub:
    """Subordinate model for one demux port: random grant, random latency, holds rvalid until rready."""

    def __init__(self, port, p_ready=1.0, lat=(1, 1)):
        self.port = port
        self.p_ready = p_ready
        self.lat = lat
        self.rsp = None          # (rdata, err) waiting to be returned
        self.wait = 0            # cycles until rvalid
        self.rvalid = 0
        self.accepted = []       # (addr, we, be, wdata) in handshake order

    def drive(self):
        if self.rsp is not None and not self.rvalid:
            self.wait -= 1
            if self.wait <= 0:
                self.rvalid = 1
        ready = 1 if random.random() < self.p_ready else 0
        rdata, err = self.rsp if (self.rvalid and self.rsp) else (0, 0)
        return ready, self.rvalid, rdata, err


class Env:
    def __init__(self, dut, n_s, p_ready=1.0, lat=(1, 1), p_rready=1.0, p_idle=0.0, check_gating=True):
        self.dut = dut
        self.n = n_s
        self.subs = [Sub(j, p_ready, lat) for j in range(n_s)]
        self.p_rready = p_rready
        self.p_idle = p_idle
        self.check_gating = check_gating
        self.expect = []         # responses the manager must see, in order
        self.cur = None          # request currently held on the bus (waiting for gnt)
        self.pending = False     # one transaction in flight
        self.cycle = 0
        self.mgr_hs_cycles = []
        self.responses = 0

    # ---------------- driving (falling edge) ----------------
    def drive_subs(self):
        ready = rvalid = err = 0
        rdata = 0
        for s in self.subs:
            r, v, d, e = s.drive()
            ready |= r << s.port
            rvalid |= v << s.port
            err |= e << s.port
            rdata |= d << (32 * s.port)
        self.dut.s_ready.value = ready
        self.dut.s_rvalid.value = rvalid
        self.dut.s_rdata.value = rdata
        self.dut.s_err.value = err

    def drive_mgr(self, todo, rready, aggressive=False):
        dut = self.dut
        dut.m_rready.value = rready
        m_rvalid = int(dut.m_rvalid.value)
        can_issue = (not self.pending) or (m_rvalid and rready) or aggressive
        if self.cur is None and todo and can_issue and random.random() >= self.p_idle:
            self.cur = todo.pop(0)
        if self.cur is not None:
            port, addr, we, be, wdata = self.cur
            dut.m_req.value = 1
            dut.select_i.value = 0 if port == MISS else 1 << port
            dut.m_addr.value, dut.m_we.value, dut.m_be.value, dut.m_wdata.value = addr, we, be, wdata
        else:
            # payload and select are don't-care while req is low: drive garbage on purpose
            dut.m_req.value = 0
            dut.select_i.value = 1 << random.randrange(self.n)
            dut.m_addr.value = random.getrandbits(32)
            dut.m_we.value = random.getrandbits(1)
            dut.m_be.value = random.getrandbits(4)
            dut.m_wdata.value = random.getrandbits(32)

    # ---------------- checking (rising edge, ReadOnly) ----------------
    def check(self):
        dut = self.dut
        m_req, m_gnt = int(dut.m_req.value), int(dut.m_gnt.value)
        m_rvalid, m_rready = int(dut.m_rvalid.value), int(dut.m_rready.value)
        sel = int(dut.select_i.value)
        s_req, s_gnt = int(dut.s_req.value), int(dut.s_gnt.value)
        s_rvalid, s_rready = int(dut.s_rvalid.value), int(dut.s_rready.value)

        assert s_req & ~sel == 0, f"cycle {self.cycle}: req on unselected port (s_req={s_req:b}, sel={sel:b})"
        assert m_req or s_req == 0, f"cycle {self.cycle}: subordinate req without manager req"
        assert bin(s_rready).count("1") <= 1, f"cycle {self.cycle}: rready on more than one port"

        for j in range(self.n):
            addr, we = field(dut.s_addr.value, j, 32), field(dut.s_we.value, j, 1)
            be, wdata = field(dut.s_be.value, j, 4), field(dut.s_wdata.value, j, 32)
            if s_req >> j & 1:
                assert (addr, we, be, wdata) == self.cur[1:], f"cycle {self.cycle}: port {j} payload corrupted"
            elif self.check_gating and not (sel >> j & 1):
                assert (addr, we, be, wdata) == (0, 0, 0, 0), f"cycle {self.cycle}: idle port {j} payload not gated"

        # Response to the manager
        if m_rvalid:
            assert self.pending, f"cycle {self.cycle}: rvalid with no transaction in flight"
            exp = self.expect[0]
            got = (int(dut.m_rdata.value), int(dut.m_err.value))
            assert got == exp, f"cycle {self.cycle}: response {got} != expected {exp}"
        retire = m_rvalid and m_rready
        if retire:
            self.expect.pop(0)
            self.responses += 1

        # Address handshake on the manager side
        new = m_req and m_gnt
        if new:
            assert not self.pending or retire, f"cycle {self.cycle}: demux granted a 2nd outstanding request"
            port = self.cur[0]
            exp_gnt = 0 if port == MISS else 1 << port
            assert s_gnt == exp_gnt, f"cycle {self.cycle}: m_gnt without gnt from port {port}"
            self.expect.append(resp_for(*self.cur))
            self.mgr_hs_cycles.append(self.cycle)
            self.cur = None
        self.pending = (self.pending and not retire) or new

        # Subordinate models: retire, then accept
        for s in self.subs:
            j = s.port
            s_retire = (s_rvalid >> j & 1) and (s_rready >> j & 1)
            if s_retire:
                s.rsp, s.rvalid = None, 0
            if (s_req >> j & 1) and (s_gnt >> j & 1):
                assert s.rsp is None, f"cycle {self.cycle}: port {j} got a request while busy"
                a = (field(dut.s_addr.value, j, 32), field(dut.s_we.value, j, 1),
                     field(dut.s_be.value, j, 4), field(dut.s_wdata.value, j, 32))
                s.accepted.append(a)
                s.rsp = resp_for(j, *a)
                s.wait = random.randint(*s.lat)

    # ---------------- main loop ----------------
    async def run(self, txns, max_cycles=20000, aggressive=False):
        todo = list(txns)
        while (todo or self.cur is not None or self.pending) and self.cycle < max_cycles:
            await FallingEdge(self.dut.clk_i)
            self.drive_subs()
            await Timer(1, unit="ns")                      # let rvalid propagate to the manager port
            rready = 1 if random.random() < self.p_rready else 0
            self.drive_mgr(todo, rready, aggressive)
            await Timer(1, unit="ns")
            await ReadOnly()                               # settled values just before the rising edge
            self.check()
            self.cycle += 1
            await RisingEdge(self.dut.clk_i)
        assert self.cycle < max_cycles, "timeout: demux stopped making progress"
        assert self.responses == len(txns), f"{self.responses} responses for {len(txns)} requests"


def make_txns(n_s, count, ports=None, p_miss=0.0):
    if ports is None:
        ports = [MISS if random.random() < p_miss else random.randrange(n_s) for _ in range(count)]
    return [(p, random.getrandbits(30) << 2, random.getrandbits(1), random.getrandbits(4), random.getrandbits(32))
            for p in ports]


async def setup(dut):
    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())
    dut.rst_ni.value = 0
    for sig in ("select_i", "m_req", "m_rready", "m_addr", "m_we", "m_be", "m_wdata",
                "s_ready", "s_rvalid", "s_rdata", "s_err"):
        getattr(dut, sig).value = 0
    for _ in range(3):
        await RisingEdge(dut.clk_i)
    await FallingEdge(dut.clk_i)
    dut.rst_ni.value = 1
    return int(dut.N_S.value) if hasattr(dut, "N_S") else 3


@cocotb.test()
async def test_reset(dut):
    """Nothing is requested or granted out of reset."""
    random.seed(1)
    await setup(dut)
    await RisingEdge(dut.clk_i)
    await ReadOnly()
    assert int(dut.s_req.value) == 0
    assert int(dut.m_gnt.value) == 0
    assert int(dut.m_rvalid.value) == 0


@cocotb.test()
async def test_each_port(dut):
    """One request to every port reaches only that port and returns its data."""
    random.seed(2)
    n = await setup(dut)
    env = Env(dut, n)
    await env.run(make_txns(n, n, ports=list(range(n))))
    for s in env.subs:
        assert len(s.accepted) == 1, f"port {s.port} saw {len(s.accepted)} requests"


@cocotb.test()
async def test_back_to_back_switch(dut):
    """Always-ready ports, 1-cycle latency: one handshake per cycle, also when switching ports."""
    random.seed(3)
    n = await setup(dut)
    ports = [0, 1, 1, 0, 2, 0, 0, 2, 1, 2] if n >= 3 else [0, 1, 1, 0, 0, 1]
    env = Env(dut, n)
    await env.run(make_txns(n, len(ports), ports=ports))
    hs = env.mgr_hs_cycles
    gaps = [b - a for a, b in zip(hs, hs[1:])]
    assert all(g == 1 for g in gaps), f"expected a handshake every cycle, got gaps {gaps}"


@cocotb.test()
async def test_miss(dut):
    """A decode miss (select_i = 0) is granted at once, answered with err = 1, and never reaches a port.
    Misses also switch back-to-back with real ports at one handshake per cycle."""
    random.seed(6)
    n = await setup(dut)
    ports = [MISS, 0, MISS, MISS, 1, MISS, 2 % n, 0]
    env = Env(dut, n)
    await env.run(make_txns(n, len(ports), ports=ports))
    gaps = [b - a for a, b in zip(env.mgr_hs_cycles, env.mgr_hs_cycles[1:])]
    assert all(g == 1 for g in gaps), f"expected a handshake every cycle, got gaps {gaps}"
    assert sum(len(s.accepted) for s in env.subs) == sum(p != MISS for p in ports), "a miss reached a subordinate"


@cocotb.test()
async def test_rready_backpressure(dut):
    """Manager stalls rready: the response is held and routing does not switch."""
    random.seed(4)
    n = await setup(dut)
    env = Env(dut, n, p_rready=0.4)
    await env.run(make_txns(n, 200))


@cocotb.test()
async def test_blocks_while_open(dut):
    """A manager that ignores one-outstanding gets no gnt until the open response retires."""
    random.seed(5)
    n = await setup(dut)
    env = Env(dut, n, lat=(2, 4), p_rready=0.7)
    await env.run(make_txns(n, 200), aggressive=True)


@cocotb.test()
async def test_random(dut):
    """Random grants, latencies, rready, idle gaps and decode misses across all ports."""
    for seed in range(5):
        random.seed(100 + seed)
        n = await setup(dut) if seed == 0 else n
        env = Env(dut, n, p_ready=0.6, lat=(1, 4), p_rready=0.7, p_idle=0.3)
        await env.run(make_txns(n, 400, p_miss=0.15))
