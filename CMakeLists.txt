cmake_minimum_required(VERSION 3.10)
project(mkxp-z-android CXX)

# Minimal Android configuration
if(ANDROID)
    message(STATUS "Configuring for Android")
    set(CMAKE_CXX_STANDARD 17)
endif()

# Minimal build target for verification
add_executable(mkxp-z-android src/main.cpp)

# When ready to link full mkxp-z dependencies, uncomment below:
# add_subdirectory(mkxp-z)
