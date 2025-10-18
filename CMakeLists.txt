cmake_minimum_required(VERSION 3.30)

# Add vcpkg toolchain BEFORE project()
set(CMAKE_TOOLCHAIN_FILE "C:/Users/Raihan/vcpkg/scripts/buildsystems/vcpkg.cmake")
set(VCPKG_TARGET_TRIPLET "x64-mingw-dynamic")

project(curlTest2_0)

set(CMAKE_CXX_STANDARD 20)

# Find CURL package
find_package(CURL REQUIRED)

# Add your source files
add_executable(curlTest2_0
        main.cpp
        src/getReq.cpp
        src/postReq.cpp
        src/putReq.cpp
        src/delReq.cpp
)

# Include directory for headers
target_include_directories(curlTest2_0 PRIVATE include)

# Link CURL library
target_link_libraries(curlTest2_0 PRIVATE CURL::libcurl)