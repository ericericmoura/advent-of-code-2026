#pragma once

#include <unordered_map>
#include <string_view>

namespace aoc
{
class DayTwo
{
public:
	int Solve(int part);

private:
	const std::unordered_map<char, int> waypoint_index = {
		{ 'r', 0 },
		{ 'o', 1 },
		{ 'y', 2 },
		{ 'g', 3 },
		{ 'b', 4 },
		{ 'v', 5 },
	};

	int GetDistance(char from, char to);
};
} // namespace aoc