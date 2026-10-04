cmake_minimum_required(VERSION 3.10)
project(cube)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(cube
    main.cpp
    models/GenericCube.cpp
    models/RubicCube3Darray.cpp
    PatternDatabases/CornerDBMaker.cpp
    PatternDatabases/CornerPatternDatabase.cpp
    PatternDatabases/NibbleArray.cpp
    PatternDatabases/PatternDatabase.cpp
    PatternDatabases/math.cpp
)

target_include_directories(cube PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/models
    ${CMAKE_CURRENT_SOURCE_DIR}/solver
)
