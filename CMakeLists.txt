cmake_minimum_required(VERSION 3.20)
project(IntersectionSimulator)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(IntersectionSimulator main.cpp
        Vehicle.cpp
        Vehicle.h
        Utils.cpp
        Utils.h
        VehicleTypes.cpp
        VehicleTypes.h
        Road.cpp
        Road.h
        TrafficLight.cpp
        TrafficLight.h)
