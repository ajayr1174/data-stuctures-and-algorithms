cmake_minimum_required(VERSION 4.1)
project(dsa)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

message(STATUS "C++ Standard: ${CMAKE_CXX_STANDARD}")

add_executable(insertionSort sorting/insertionSort.cpp)
add_executable(bubbleSort sorting/bubbleSort.cpp)
add_executable(SelectionSort sorting/SelectionSort.cpp)
add_executable(CustomComparator custom-comparator/CustomComparator.cpp)
add_executable(BinarySearch searching/BinarySearch.cpp)
add_executable(FirstAndLastOccurrence searching/FirstAndLastOccurrence.cpp)
add_executable(MissingNumberInASortedArray searching/MissingNumberInASortedArray.cpp)