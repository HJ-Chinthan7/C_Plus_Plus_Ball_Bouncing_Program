cmake_minimum_required(VERSION 3.10)
project(RaylibGame)

set(CMAKE_CXX_STANDARD 17)

add_executable(ballBouncing main.cpp)

find_package(raylib REQUIRED)

target_link_libraries(ballBouncing raylib)