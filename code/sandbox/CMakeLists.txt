cmake_minimum_required(VERSION 4.3)
project(test)

set(CMAKE_CXX_STANDARD 20)

add_executable(test main.cpp
        date.cpp
        date.h
        personne.cpp
        personne.h
)