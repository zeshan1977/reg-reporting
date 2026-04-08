cmake_minimum_required(VERSION 3.14)
project(reg_reporting_engine)

set(CMAKE_CXX_STANDARD 20)

include_directories(include)

add_executable(engine
    src/main.cpp
    src/engine.cpp
)
