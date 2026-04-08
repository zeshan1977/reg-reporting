# Reg Reporting Platform

Hybrid C++20 + Python platform for OTC derivatives trade processing, reconciliation, and monitoring.

## Features
- Multithreaded C++ engine with lock-free queue
- FastAPI backend
- pandas-based reconciliation
- Dockerized deployment
- CI/CD via GitHub Actions

## Build & Run

```bash
make build-cpp
make run-cpp
make run-api
```

## Docker

```bash
docker build -t reg-platform .
docker run -p 8000:8000 reg-platform
```
