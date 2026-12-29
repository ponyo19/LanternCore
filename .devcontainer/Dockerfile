# ---- Stage 1: prebuilt Verilator ----
FROM verilator/verilator:v5.036 AS verilator

# ---- Stage 2: xPack RISC-V GCC, pruned to what LanternCore needs ----
# Pinned + checksum-verified. Bump deliberately: a new compiler can change
# generated code and therefore test results.
#   --build-arg XPACK_RISCV_VERSION=15.2.0-1
# Kept: C compiler + binutils, multilibs rv32i/ilp32 and rv32im/ilp32 (newlib).
# Removed (~1.6 GB -> ~230 MB): all other multilibs, C++, Fortran, LTO, GDB, docs.
# Selecting another -march/-mabi that needs libc/libgcc will fail to link;
# -nostdlib builds (asm tests, arch tests) work for any RV32 -march.
FROM ubuntu:jammy AS riscv-gcc
ARG XPACK_RISCV_VERSION=15.2.0-1
ARG RISCV_KEEP_MULTILIBS="rv32i rv32im"
RUN apt-get update && apt-get install -y --no-install-recommends ca-certificates curl && \
    rm -rf /var/lib/apt/lists/*
RUN set -e; \
    case "$(uname -m)" in \
      x86_64)  XARCH=x64 ;; \
      aarch64) XARCH=arm64 ;; \
      *) echo "Unsupported arch $(uname -m)"; exit 1 ;; \
    esac; \
    BASE=https://github.com/xpack-dev-tools/riscv-none-elf-gcc-xpack/releases/download/v${XPACK_RISCV_VERSION}; \
    TGZ=xpack-riscv-none-elf-gcc-${XPACK_RISCV_VERSION}-linux-${XARCH}.tar.gz; \
    cd /tmp; \
    curl -fsSLO ${BASE}/${TGZ}; \
    curl -fsSLO ${BASE}/${TGZ}.sha; \
    sha256sum -c ${TGZ}.sha; \
    mkdir -p /opt/xpack-riscv; \
    tar -xzf ${TGZ} -C /opt/xpack-riscv --strip-components 1; \
    cd /opt/xpack-riscv; \
    GCCLIB=$(echo lib/gcc/riscv-none-elf/*); \
    for d in riscv-none-elf/lib "$GCCLIB"; do \
      for m in "$d"/rv32* "$d"/rv64*; do \
        [ -d "$m" ] || continue; \
        case " $RISCV_KEEP_MULTILIBS " in *" $(basename "$m") "*) ;; *) rm -rf "$m" ;; esac; \
      done; \
    done; \
    rm -rf "$GCCLIB"/plugin share distro-info README.md \
           libexec/gcc/riscv-none-elf/*/f951 libexec/gcc/riscv-none-elf/*/cc1plus \
           libexec/gcc/riscv-none-elf/*/lto1 libexec/gcc/riscv-none-elf/*/plugin \
           bin/*gfortran* bin/*-g++ bin/*-c++ bin/*lto-dump bin/*gdb* bin/*gstack* \
           riscv-none-elf/include/c++; \
    find riscv-none-elf/lib \( -name 'libgfortran*' -o -name 'libstdc++*' -o -name 'libsupc++*' \) -delete; \
    bin/riscv-none-elf-gcc --version | head -1; \
    du -sh /opt/xpack-riscv

# ---- Stage 3: dev image ----
FROM ubuntu:jammy
ENV DEBIAN_FRONTEND=noninteractive

# Your packages (minus apt verilator) + Verilator runtime deps
RUN apt-get update && apt-get install -y --no-install-recommends \
      ca-certificates curl wget git jq dbus-x11 \
      ghdl gtkwave iverilog universal-ctags \
      python3 python3-pip python3-dev \
      g++ make perl ccache numactl \
      libfl2 zlib1g zlib1g-dev libgoogle-perftools-dev && \
    rm -rf /var/lib/apt/lists/*

# Verilator 5.036
COPY --from=verilator /usr/local/bin/            /usr/local/bin/
COPY --from=verilator /usr/local/share/verilator /usr/local/share/verilator

# RISC-V GCC (riscv-none-elf-*)
COPY --from=riscv-gcc /opt/xpack-riscv /opt/xpack-riscv
ENV PATH=/opt/xpack-riscv/bin:$PATH

# Verible: latest release, resolved at build time
# (override with: --build-arg VERIBLE_VERSION=v0.0-...)
ARG VERIBLE_VERSION=latest
RUN set -e; \
    ARCH=$(uname -m); [ "$ARCH" = "aarch64" ] && ARCH=arm64 || true; \
    if [ "$VERIBLE_VERSION" = "latest" ]; then \
      VERIBLE_VERSION=$(curl -fsSL https://api.github.com/repos/chipsalliance/verible/releases/latest | jq -r .tag_name); \
    fi; \
    [ -n "$VERIBLE_VERSION" ] && [ "$VERIBLE_VERSION" != "null" ] || { echo "Could not resolve Verible version"; exit 1; }; \
    echo "Installing Verible $VERIBLE_VERSION"; \
    curl -fsSL https://github.com/chipsalliance/verible/releases/download/${VERIBLE_VERSION}/verible-${VERIBLE_VERSION}-linux-static-${ARCH}.tar.gz \
      | tar -xz -C /usr/local --strip-components 1; \
    verible-verilog-format --version

# Python tools
RUN pip3 install --no-cache-dir \
      "cocotb==2.0.1" cocotb-test cocotbext-axi pyelftools \
      flake8 isort pytest yapf numpy h5py