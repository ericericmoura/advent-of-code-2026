#include <iostream>

#include "day_one/day_one.h"

int main() 
{
	std::cout << "Advent of code 2026!" << "\n";

	aoc::DayOne day_one{};
	const auto result = day_one.Solve();

	std::cout << "Answer: " << result << "\n";
}
