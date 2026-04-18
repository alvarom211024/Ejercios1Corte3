cmake_minimum_required(VERSION 3.10)
project(Taller)

set(CMAKE_CXX_STANDARD 17)

add_executable(run_underground underground.cpp)
add_executable(run_atm atm.cpp)
add_executable(run_auction auction.cpp)
add_executable(run_meetup meetup.cpp)
add_executable(run_clock clock.cpp)