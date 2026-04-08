build-cpp:
\tcd cpp_engine/build && cmake .. && make

run-cpp:
\t./cpp_engine/build/engine

run-api:
\tcd python && uvicorn api.app:app --reload --port 8000

run-python:
\tpython3 python/data/recon.py
