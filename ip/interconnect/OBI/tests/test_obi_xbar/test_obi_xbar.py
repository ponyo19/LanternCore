"""cocotb tests for obi_xbar (N_M managers x N_S subordinates, one transaction in flight per manager).

xbar_tb.sv exposes plain, packed signals. Each cycle:
  falling edge -> subordinate models drive (ready, rvalid, rdata)
               -> managers see the settled rvalid and drive (req, payload, rready)
  just before the rising edge (ReadOnly) -> every check runs on the settled values.
The map and routing matrix below must match the xbar_tb.sv defaults.
"""
import random

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import FallingEdge, ReadOnly, RisingEdge, Timer

N_M, N_S = 2, 3
ADDR_MAP = [                      # (base, size) per subordinate
    (0x0000_1000, 0x0000_1000),   # [0] IMEM-like
    (0x0001_0000, 0x0000_1000),   # [1] DMEM-like
    (0x1000_0000, 0x0001_0000),   # [2] APB-like
]
CONNECT = [0b001, 0b111]          # CONNECT[i]: manager 0 -> sub 0 only, manager 1 -> all
MASK32 = 0xFFFF_FFFF


def field(vec, idx, width):
    return (int(vec) >> (idx * width)) & ((1 << width) - 1)


def pack(values, width):
    out = 0
    for idx, v in enumerate(values):
        out |= (v & ((1 << width) - 1)) << (idx * width)
    return out


def decode(mgr, addr):
    """Subordinate index the xbar should route to, or None for an error response."""
    for j, (base, size) in enumerate(ADDR_MAP):
        if (CONNECT[mgr] >> j) & 1 and (addr & ~(size - 1)) == base:
            return j
    return None


def sub_resp(port, offset, we, wdata):
    """Deterministic response of subordinate model `port`."""
    return (((port + 1) * 0x1111_0000) ^ offset ^ (wdata if we else 0)) & MASK32, 0


def expect(mgr, addr, we, wdata):
    j = decode(mgr, addr)
    if j is None:
        return 0, 1                                  # decode miss / CONNECT = 0: err, rdata = 0
    base, size = ADDR_MAP[j]
    return sub_resp(j, addr & (size - 1), we, wdata)


def rand_addr(mgr, p_miss=0.15, hot=None):
    """Aligned address: mostly inside a region, sometimes in a hole."""
    if random.random() < p_miss:
        while True:
            a = random.getrandbits(30) << 2
            if decode(1, a) is None:                 # a real hole for everyone
                return a
    j = hot if hot is not None else random.randrange(N_S)
    base, size = ADDR_MAP[j]
    return base + (random.randrange(size // 4) << 2)


class Sub:
    """Subordinate model: random grant, random latency, holds rvalid until rready, one request at a time."""

    def __init__(self, port, p_ready, lat):
        self.port, self.p_ready, self.lat = port, p_ready, lat
        self.rsp, self.wait, self.rvalid = None, 0, 0
        self.accepted = 0

    def drive(self):
        if self.rsp is not None and not self.rvalid:
            self.wait -= 1
            if self.wait <= 0:
                self.rvalid = 1
        ready = 1 if random.random() < self.p_ready else 0
        rdata, err = self.rsp if self.rvalid else (0, 0)
        return ready, self.rvalid, rdata, err


class Mgr:
    """Manager model with lc_if/lc_lsu behaviour: req and payload held until gnt, one transaction in
    flight, next request allowed in the same cycle the previous response is accepted."""

    def __init__(self, idx, txns, p_rready, p_idle):
        self.idx, self.todo = idx, list(txns)
        self.p_rready, self.p_idle = p_rready, p_idle
        self.cur, self.pending, self.expect = None, False, []
        self.rready, self.done, self.hs_cycles = 0, 0, []

    def drive(self, m_rvalid):
        self.rready = 1 if random.random() < self.p_rready else 0
        can_issue = (not self.pending) or (m_rvalid and self.rready)
        if self.cur is None and self.todo and can_issue and random.random() >= self.p_idle:
            self.cur = self.todo.pop(0)
        return self.cur

    @property
    def busy(self):
        return bool(self.todo or self.cur is not None or self.pending)


class Env:
    def __init__(self, dut, mgr_txns, p_ready=1.0, lat=(1, 1), p_rready=1.0, p_idle=0.0):
        self.dut = dut
        self.subs = [Sub(j, p_ready, lat) for j in range(N_S)]
        self.mgrs = [Mgr(i, t, p_rready, p_idle) for i, t in enumerate(mgr_txns)]
        self.cycle = 0
        self.prev_wait = [None] * N_S    # payload of a subordinate request that waited for gnt last cycle

    def drive(self):
        dut = self.dut
        ready = rvalid = err = 0
        rdata = [0] * N_S
        for s in self.subs:
            r, v, d, e = s.drive()
            ready |= r << s.port
            rvalid |= v << s.port
            err |= e << s.port
            rdata[s.port] = d
        dut.s_ready.value, dut.s_rvalid.value, dut.s_err.value = ready, rvalid, err
        dut.s_rdata.value = pack(rdata, 32)

    async def drive_mgrs(self):
        dut = self.dut
        await Timer(1, unit="ns")                   # let subordinate rvalid reach the manager ports
        m_rvalid = int(dut.m_rvalid.value)
        req = rready = we = be = 0
        addr, wdata = [0] * N_M, [0] * N_M
        for m in self.mgrs:
            cur = m.drive((m_rvalid >> m.idx) & 1)
            rready |= m.rready << m.idx
            if cur is not None:
                a, w, b, d = cur
                req |= 1 << m.idx
            else:                                   # payload is don't-care while req is low
                a, w, b, d = random.getrandbits(32), random.getrandbits(1), random.getrandbits(4), random.getrandbits(32)
            addr[m.idx], wdata[m.idx] = a, d
            we |= w << m.idx
            be |= b << m.idx
        dut.m_req.value, dut.m_rready.value, dut.m_we.value, dut.m_be.value = req, rready, we, be
        dut.m_addr.value, dut.m_wdata.value = pack(addr, 32), pack(wdata, 32)

    def check(self):
        dut, c = self.dut, self.cycle
        m_gnt, m_rvalid = int(dut.m_gnt.value), int(dut.m_rvalid.value)
        m_rready = int(dut.m_rready.value)
        s_req, s_gnt = int(dut.s_req.value), int(dut.s_gnt.value)
        s_rvalid, s_rready = int(dut.s_rvalid.value), int(dut.s_rready.value)

        # ---- subordinate ports ----
        for s in self.subs:
            j = s.port
            base, size = ADDR_MAP[j]
            req = (s_req >> j) & 1
            p = (field(dut.s_addr.value, j, 32), field(dut.s_we.value, j, 1),
                 field(dut.s_be.value, j, 4), field(dut.s_wdata.value, j, 32))
            if self.prev_wait[j] is not None:
                assert req and p == self.prev_wait[j], f"cycle {c}: sub {j} req/payload changed before gnt"
            if req:
                assert p[0] < size, f"cycle {c}: sub {j} got address {p[0]:#x}, base not stripped"
            if (s_rvalid >> j) & 1 and (s_rready >> j) & 1:
                s.rsp, s.rvalid = None, 0
            if req and (s_gnt >> j) & 1:
                assert s.rsp is None, f"cycle {c}: sub {j} got a second outstanding request"
                s.rsp = sub_resp(j, p[0], p[1], p[3])
                s.wait = random.randint(*s.lat)
                s.accepted += 1
            self.prev_wait[j] = p if (req and not (s_gnt >> j) & 1) else None

        # ---- manager ports ----
        for m in self.mgrs:
            i = m.idx
            rv, rr, g = (m_rvalid >> i) & 1, (m_rready >> i) & 1, (m_gnt >> i) & 1
            if rv:
                assert m.pending, f"cycle {c}: manager {i} got rvalid with nothing in flight"
                got = (field(dut.m_rdata.value, i, 32), (int(dut.m_err.value) >> i) & 1)
                assert got == m.expect[0], f"cycle {c}: manager {i} response {got} != expected {m.expect[0]}"
            retire = rv and rr
            if retire:
                m.expect.pop(0)
                m.done += 1
            new = m.cur is not None and g
            if g:
                assert m.cur is not None, f"cycle {c}: manager {i} got gnt without req"
            if new:
                a, w, b, d = m.cur
                m.expect.append(expect(i, a, w, d))
                m.hs_cycles.append(c)
                m.cur = None
            m.pending = (m.pending and not retire) or new

    async def run(self, max_cycles=50000):
        while any(m.busy for m in self.mgrs) and self.cycle < max_cycles:
            await FallingEdge(self.dut.clk_i)
            self.drive()
            await self.drive_mgrs()
            await Timer(1, unit="ns")
            await ReadOnly()                        # settled values just before the rising edge
            self.check()
            self.cycle += 1
            await RisingEdge(self.dut.clk_i)
        assert self.cycle < max_cycles, f"timeout: done={[m.done for m in self.mgrs]}"


def txn(mgr, addr=None, **kw):
    a = addr if addr is not None else rand_addr(mgr, **kw)
    we = 0 if mgr == 0 else random.getrandbits(1)   # manager 0 behaves like IF: reads only
    return (a, we, 0xF if we == 0 else random.getrandbits(4), random.getrandbits(32))


async def setup(dut):
    cocotb.start_soon(Clock(dut.clk_i, 10, unit="ns").start())
    dut.rst_ni.value = 0
    for sig in ("m_req", "m_rready", "m_addr", "m_we", "m_be", "m_wdata",
                "s_ready", "s_rvalid", "s_rdata", "s_err"):
        getattr(dut, sig).value = 0
    for _ in range(3):
        await RisingEdge(dut.clk_i)
    await FallingEdge(dut.clk_i)
    dut.rst_ni.value = 1


@cocotb.test()
async def test_reset(dut):
    """Nothing is requested, granted or returned out of reset."""
    await setup(dut)
    await RisingEdge(dut.clk_i)
    await ReadOnly()
    assert int(dut.s_req.value) == 0
    assert int(dut.m_gnt.value) == 0
    assert int(dut.m_rvalid.value) == 0


@cocotb.test()
async def test_routing(dut):
    """Every region, a hole and a CONNECT-blocked route, from both managers, one at a time."""
    random.seed(1)
    await setup(dut)
    addrs = [0x0000_1000, 0x0000_1FFC, 0x0001_0010, 0x1000_FFF0, 0x0000_0000, 0x2000_0000]
    for mgr in range(N_M):
        txns = [[], []]
        txns[mgr] = [txn(mgr, a) for a in addrs]
        env = Env(dut, txns)
        await env.run()
        assert env.mgrs[mgr].done == len(addrs)


@cocotb.test()
async def test_back_to_back(dut):
    """Single manager, always-ready subs, 1-cycle latency: one handshake per cycle while
    switching between subordinates and misses."""
    random.seed(2)
    await setup(dut)
    addrs = [0x0000_1000, 0x0001_0000, 0x1000_0000, 0x0000_1004, 0x3000_0000, 0x0001_0004, 0x0000_1008]
    env = Env(dut, [[], [txn(1, a) for a in addrs]])
    await env.run()
    hs = env.mgrs[1].hs_cycles
    gaps = [b - a for a, b in zip(hs, hs[1:])]
    assert all(g == 1 for g in gaps), f"expected a handshake every cycle, got gaps {gaps}"


@cocotb.test()
async def test_parallel(dut):
    """Managers on different subordinates don't slow each other down."""
    random.seed(3)
    await setup(dut)
    n = 50
    env = Env(dut, [[txn(0, hot=0, p_miss=0) for _ in range(n)],
                    [txn(1, hot=1, p_miss=0) for _ in range(n)]])
    await env.run()
    for m in env.mgrs:
        gaps = [b - a for a, b in zip(m.hs_cycles, m.hs_cycles[1:])]
        assert all(g == 1 for g in gaps), f"manager {m.idx} was stalled: gaps {gaps}"


@cocotb.test()
async def test_contention(dut):
    """Both managers hammer the same subordinate: round-robin alternates and nobody starves."""
    random.seed(4)
    await setup(dut)
    n = 100
    env = Env(dut, [[txn(0, hot=0, p_miss=0) for _ in range(n)],
                    [txn(1, hot=0, p_miss=0) for _ in range(n)]])
    await env.run()
    assert env.subs[0].accepted == 2 * n
    # With both always requesting, each manager must get a grant at least every 2nd transaction slot
    for m in env.mgrs:
        gaps = [b - a for a, b in zip(m.hs_cycles, m.hs_cycles[1:])]
        assert max(gaps) <= 3, f"manager {m.idx} starved: max gap {max(gaps)}"


@cocotb.test()
async def test_random(dut):
    """Random grants, latencies, rready, idle gaps, holes and blocked routes on both managers."""
    await setup(dut)
    for seed in range(4):
        random.seed(100 + seed)
        n = 500
        env = Env(dut, [[txn(0) for _ in range(n)], [txn(1) for _ in range(n)]],
                  p_ready=0.6, lat=(1, 4), p_rready=0.7, p_idle=0.3)
        await env.run()
        assert [m.done for m in env.mgrs] == [n, n]
