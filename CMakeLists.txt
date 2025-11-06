cmake_minimum_required(VERSION 3.10)
project(LinearAlgebraPractice VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

include_directories(include)

set(SOURCES
    src/main.cpp
    src/Matrix.cpp
    src/Vektor.cpp
    src/Vektor2D.cpp
)

add_executable(LinearAlgebraDemo ${SOURCES})