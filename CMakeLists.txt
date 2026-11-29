cmake_minimum_required(VERSION 4.3)
project(COEN243GroupProject)

set(CMAKE_CXX_STANDARD 20)

add_executable(COEN243GroupProject main.cpp
        Patient.cpp
        Patient.h
        Doctor.cpp
        Doctor.h
        Hospital.cpp
        Hospital.h)
