#include "day_two.h"

#include <unordered_map>
#include <print>

#include "../utils/input_parser.h"

int aoc::DayTwo::Solve(int part)
{
	auto total_distance = 0;

	char current_waypoint = 'r';
	InputParser::ForEachLine(FILES_PATH "day_two/input.txt", [this, &total_distance, &current_waypoint](const auto& line) {
		for (const auto& target_waypoint : line) {
			total_distance  += GetDistance(current_waypoint, target_waypoint);
			current_waypoint = target_waypoint;
		}
	});
	return total_distance;
}

int aoc::DayTwo::GetDistance(char from, char to)
{
	if (!waypoint_index.contains(from) || !waypoint_index.contains(to)) 
	{
		std::println("ERROR: invalid waypoint color.");
		return 0;
	}
	int distance = waypoint_index.at(to) - waypoint_index.at(from);
	if (distance < 0) 
	{
		distance += 6;
	}
	return distance == 0 ? 6 : distance;
}
