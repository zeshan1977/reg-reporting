FROM ubuntu:22.04 as cpp-build

RUN apt-get update && apt-get install -y build-essential cmake

WORKDIR /app
COPY cpp_engine /app/cpp_engine

RUN mkdir -p cpp_engine/build && cd cpp_engine/build && cmake .. && make

FROM python:3.11

WORKDIR /app

COPY python /app/python
COPY --from=cpp-build /app/cpp_engine/build/engine /app/engine

RUN pip install --no-cache-dir -r python/requirements.txt

EXPOSE 8000

CMD ["uvicorn", "python.api.app:app", "--host", "0.0.0.0", "--port", "8000"]
