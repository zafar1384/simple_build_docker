# simple_build_docker

A simple C project that can be built and tested with Docker.

## Files

| File | Description |
|------|-------------|
| `main.c` | Main program – prints "Hello, World!" and demonstrates `add()` |
| `add.c` / `add.h` | Shared `add(int, int)` implementation |
| `test_main.c` | Unit tests for `add()` |
| `Makefile` | Build and test targets |
| `Dockerfile` | Multi-stage image: compiles, runs tests, produces lean runtime image |

## Build & test locally

```bash
make          # build the 'hello' binary
make test     # compile and run the test suite
./hello       # run the program
make clean    # remove build artifacts
```

## Build & test with Docker

```bash
docker build -t simple_build_docker .
docker run --rm simple_build_docker
```

The Docker build compiles the code and runs the tests as part of the build stage.
If any test fails, the image build will fail.