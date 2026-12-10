cmake_minimum_required(VERSION 3.20)
project(untitled)

set(CMAKE_CXX_STANDARD 17)

include_directories(${CMAKE_SOURCE_DIR}/headers)


file(GLOB SOURCES ${CMAKE_SOURCE_DIR}/src/*.cpp)

add_executable(untitled main.cpp ${SOURCES}
        headers/Equipement.h
        src/Pump.cpp
        headers/Pump.h
        headers/Conveyor.h
        headers/compressor.h
        headers/UncataloguedEquipement.h
        headers/Intervention.h
        headers/MaintenancePlan.h)