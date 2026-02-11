cmake_minimum_required(VERSION 3.22)
project(Lecture_6)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Lecture_6
        Library.cpp
        Library.h
        Suit.h)
