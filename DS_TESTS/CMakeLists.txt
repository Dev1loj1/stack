include(FetchContent)

# Use the same MSVC runtime as the test executable.
set(gtest_force_shared_crt ON CACHE BOOL "Use the shared MSVC runtime" FORCE)
set(BUILD_GMOCK OFF CACHE BOOL "Build Google Mock")
set(INSTALL_GTEST OFF CACHE BOOL "Install Google Test")

FetchContent_Declare(
    googletest
    URL https://codeload.github.com/google/googletest/zip/refs/tags/v1.15.2
)
FetchContent_MakeAvailable(googletest)

add_executable(DS_TESTS EasyExampleTest.cpp StackTest.cpp)
target_include_directories(DS_TESTS PRIVATE "${PROJECT_SOURCE_DIR}/Stack")
target_link_libraries(DS_TESTS PRIVATE Algorithms GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(DS_TESTS)
