FROM debian:bookworm-slim

RUN apt-get update \
    && apt-get install -y --no-install-recommends \
        bison \
        build-essential \
        flex \
        libgc-dev \
    && if [ "$(dpkg --print-architecture)" != arm64 ]; then \
        apt-get install -y --no-install-recommends \
            gcc-aarch64-linux-gnu \
            libc6-dev-arm64-cross \
            qemu-user; \
    fi \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /workspace

COPY Makefile *.c *.h lexer.lex parser.y ./

RUN make bc

CMD ["bash"]
