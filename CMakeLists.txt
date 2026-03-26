cmake_minimum_required(VERSION 4.1)
project(TC_2_LISKOV)

set(CMAKE_CXX_STANDARD 20)

add_executable(TC_2_LISKOV main.cpp
        Figura.cpp
        Figura.h
        Rectangulo.cpp
        Rectangulo.h
        Cuadrado.cpp
        Cuadrado.h)
