# Embedded Firmware Simulator

A comprehensive simulation environment for embedded firmware development, built with C++ and CMake.

## Features

- Simulated hardware components (temperature sensor, voltage sensor)
- State machine for firmware logic
- Sensor management system
- Docker support for consistent development environment
- Comprehensive test suite

## Project Structure

```
firmware/          # Main firmware implementation
simulator/         # Simulation environment
tests/            # Test cases
toolchain/        # Build toolchain
docs/             # Documentation
```

## Building

### Using CMake

```bash
mkdir build
cd build
cmake ..
make
```

### Using Docker

```bash
docker build -t firmware-sim .
docker run -v $(pwd):/workspace firmware-sim
```

## Running Tests

```bash
cd build
ctest
```

## Requirements

- C++ compiler with C++11 support
- CMake 3.10+
- Docker (optional, for containerized builds)

## License

[Specify your license here]
