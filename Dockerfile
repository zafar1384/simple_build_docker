# Build stage
FROM gcc:latest AS builder

WORKDIR /app

COPY add.h add.c main.c test_main.c Makefile ./

RUN make all && make test

# Run stage
FROM debian:bookworm-slim

WORKDIR /app

COPY --from=builder /app/hello .

CMD ["./hello"]
