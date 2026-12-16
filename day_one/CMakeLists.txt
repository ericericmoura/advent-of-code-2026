add_library(DayOne)

target_sources(DayOne
	PRIVATE
		day_one.cpp
	PUBLIC
		FILE_SET HEADERS
		FILES
			day_one.h
)
