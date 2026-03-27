cmake_minimum_required(VERSION 3.10)
project(proyecto_2parcial)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(proyecto_2parcial
    src/main.cpp
    src/Actuador.cpp
)