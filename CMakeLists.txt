cmake_minimum_required(VERSION 3.23)

project(AdventOfCode)

add_executable(AdventOfCode)

target_sources(AdventOfCode	PRIVATE	main.cpp)

target_link_libraries(AdventOfCode PRIVATE DayOne)

add_subdirectory(day_one)
