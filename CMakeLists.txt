cmake_minimum_required(VERSION 4.1)
project(dsa)

set(CMAKE_CXX_STANDARD 20)

add_executable(insertionSort sorting/insertionSort.cpp
        sorting/BubbleSort.cpp)