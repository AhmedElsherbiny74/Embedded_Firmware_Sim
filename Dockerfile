# ---------- BASE IMAGE ----------
FROM ubuntu:22.04

# ---------- METADATA ----------
LABEL maintainer="Embedded Firmware Simulation"
LABEL description="Dockerized embedded firmware simulation with CMake"

# ---------- NON-INTERACTIVE ----------
ENV DEBIAN_FRONTEND=noninteractive

# ---------- INSTALL TOOLCHAIN ----------
RUN apt-get update && apt-get install -y \
    build-essential \
    cmake \
    git \
    && rm -rf /var/lib/apt/lists/*

# ---------- WORKSPACE ----------
WORKDIR /workspace

# ---------- COPY SOURCE ----------
COPY . .

# ---------- BUILD ----------
RUN cmake -S . -B build && cmake --build build

# ---------- DEFAULT COMMAND ----------
CMD ["./build/firmware/firmware_sim"]
