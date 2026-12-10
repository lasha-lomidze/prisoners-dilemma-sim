cmake_minimum_required(VERSION 3.16)
project(prisoners-dilemma-sim LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(prisoners-dilemma-sim
    src/main.c++
)

target_include_directories(prisoners-dilemma-sim PRIVATE include)
