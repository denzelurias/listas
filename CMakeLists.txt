cmake_minimum_required(VERSION 4.0)
project(lista_enlazada)

set(CMAKE_CXX_STANDARD 20)

add_executable(lista_enlazada main.cpp
        lista.tpp
        lista.hpp)
