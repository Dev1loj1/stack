cmake_minimum_required(VERSION 3.24)
project(DataStructure LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_subdirectory(Algorithms)
add_subdirectory(DS_APP)

include(CTest)
if(BUILD_TESTING)
    add_subdirectory(DS_TESTS)
endif()
