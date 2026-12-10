add_executable(DS_APP main.cpp)
target_include_directories(DS_APP PRIVATE "${PROJECT_SOURCE_DIR}/Stack")
target_link_libraries(DS_APP PRIVATE Algorithms)
