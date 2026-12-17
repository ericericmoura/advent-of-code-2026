#include <print>

#include "day_one/day_one.h"

int main(int argc, char* argv[])
{
	if (argc < 3) 
	{
		std::println("ERROR: you must provide the day and part number as args.");
		return 1;
	}

	const auto day  = std::stoi(argv[1]);
	const auto part = std::stoi(argv[2]);

	std::print("Advent of code 2026!\n");
	std::print("Day {}, Part {}\n", day, part);

	auto result = 0;
	switch (day)
	{
	case 1:		 
		result = aoc::DayOne::Solve(part);
		break;
	default:
		break;
	}
	std::print("Answer: {}\n", result);
}
