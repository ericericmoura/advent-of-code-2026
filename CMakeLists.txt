cmake_minimum_required(VERSION 3.23)

project(AdventOfCode)

add_executable(AdventOfCode)

target_sources(AdventOfCode	
	PRIVATE	
		main.cpp
		day_one/day_one.cpp
	PRIVATE
		FILE_SET HEADERS
		FILES
			day_one/day_one.h
			utils/input_parser.h
)

target_compile_definitions(AdventOfCode PUBLIC FILES_PATH="${CMAKE_CURRENT_SOURCE_DIR}/")
target_compile_features(AdventOfCode PRIVATE cxx_std_23)