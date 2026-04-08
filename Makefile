build-cpp:
	cd cpp_engine/build && cmake .. && make

run-cpp:
	./cpp_engine/build/engine

run-api:
	cd python && uvicorn api.app:app --reload --port 8000

run-python:
	python python/data/recon.py
