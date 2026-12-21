cmake_minimum_required(VERSION 3.23)

project(AdventOfCode)

add_executable(AdventOfCode)

target_sources(AdventOfCode	
	PRIVATE	
		main.cpp
		day_one/day_one.cpp
		day_two/day_two.cpp
		day_three/day_three.cpp
		day_four/day_four.cpp
	PRIVATE
		FILE_SET HEADERS
		FILES
			utils/input_parser.h
			day_one/day_one.h
			day_two/day_two.h
			day_three/day_three.h
		    day_four/day_four.h
			types/vector_2d.h
)

target_compile_definitions(AdventOfCode PUBLIC FILES_PATH="${CMAKE_CURRENT_SOURCE_DIR}/")
target_compile_features(AdventOfCode PRIVATE cxx_std_23)