# Building SATOSHI Core

SATOSHI Core is currently a pre-alpha development skeleton. It is not a functioning
blockchain node and does not yet implement networking, transaction validation,
block validation, RandomX, mining, or wallet functionality.

## Requirements

- CMake 3.20 or newer
- A C++20 compiler (GCC 11+, Clang 13+, or a recent MSVC toolchain)

## Configure and build

From the repository root:

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
```

On Windows, the same commands work from a terminal with CMake and a C++20
compiler available on PATH. Visual Studio's Developer PowerShell is also suitable.

## Run

```sh
./build/satoshi-node
```

On Windows, run:

```powershell
.\build\Release\satoshi-node.exe
```

## Run tests

```sh
ctest --test-dir build --output-on-failure
```

The initial tests only verify project metadata. They do not constitute consensus,
cryptographic, or security tests.
