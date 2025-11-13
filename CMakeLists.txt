cmake_minimum_required(VERSION 4.0)
project(Rubik_s_cube_solver)

set(CMAKE_CXX_STANDARD 20)

add_executable(Rubik_s_cube_solver main.cpp
        models/GenericCube.cpp
        models/GenericCube.h
        "models/Pattern Database/PatternDatabase.h"
        models/RubicCube1Darray.cpp
        models/RubicCube3Darray.cpp
        models/RubicCubebitboard.cpp
)
