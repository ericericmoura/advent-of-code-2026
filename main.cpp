#include <print>

#include "day_one/day_one.h"
#include "day_two/day_two.h"
#include "day_three/day_three.h"
#include "day_four/day_four.h"

int main(int argc, char* argv[])
{
	if (argc < 3) 
	{
		std::println("ERROR: you must provide the day and part number as args.");
		return 1;
	}

	const auto day  = std::stoi(argv[1]);
	const auto part = std::stoi(argv[2]);

	if (part < 1 || part > 2) {
		std::println("ERROR: invalid part (must be 1 or 2).");
		return 1;
	}

	std::println("advent of code 2026!");
	std::println("solving day {}, part {}...", day, part);

	auto result = 0;
	switch (day)
	{
		case 1:
		{
			result = aoc::DayOne::Solve(part);
			break;
		}
		case 2:
		{
			aoc::DayTwo day_two{};
			result = day_two.Solve(part);
			break;
		}
		case 3:
		{
			aoc::DayThree day_three{};
			result = day_three.Solve(part);
			break;
		}
		case 4:
		{
			aoc::DayFour day_four{};
			result = day_four.Solve(part);
			break;
		}
		default:
		{
			std::println("ERROR: invalid day.");
			return 1;
		}
	}
	std::print("answer: {}.\n", result);
}
