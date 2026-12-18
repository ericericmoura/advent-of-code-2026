#pragma once

#include <unordered_map>
#include <string_view>
#include <array>

namespace aoc
{
class DayTwo
{
public:
	int Solve(int part);

private:
	static constexpr std::string_view kInputPath = FILES_PATH "day_two/input.txt";

	const std::array<char, 6> index_to_color_ = { 'r','o','y','g','b','v' };

	const std::unordered_map<char, int> color_to_index_ = {
		{ 'r', 0 },
		{ 'o', 1 },
		{ 'y', 2 },
		{ 'g', 3 },
		{ 'b', 4 },
		{ 'v', 5 },
	};

	std::unordered_map<char, int> waypoint_instructions_{};

	int GetDistance(char from, char to);
	void CacheWaypointInstructions();

	int SolveFirstPart ();
	int SolveSecondPart();
};
} // namespace aoc