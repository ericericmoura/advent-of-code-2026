#include "day_two.h"

#include <unordered_map>
#include <print>
#include <array>

#include "../utils/input_parser.h"

int aoc::DayTwo::Solve(int part)
{
	if (part == 2) 
	{
		return CacheWaypointInstructions();
	}	
	auto total_distance	  = 0;
	auto current_waypoint = 'r';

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
	if (!color_to_index_.contains(from) || !color_to_index_.contains(to)) 
	{
		std::println("ERROR: invalid waypoint color.");
		return 0;
	}
	int distance = color_to_index_.at(to) - color_to_index_.at(from);
	if (distance < 0) 
	{
		distance += 6;
	}
	return distance == 0 ? 6 : distance;
}

int aoc::DayTwo::CacheWaypointInstructions()
{
	InputParser::ForEachLine(FILES_PATH "day_two/input.txt", [this](const auto& line) {
		for (const auto& target_waypoint : line) 
		{
			++waypoint_instructions_[target_waypoint];
		}
	});

	auto total_distance = 0;

	auto current_waypoint = 'r';
	auto target_waypoint  = current_waypoint;

	auto empty_count = 0;
	while (empty_count < 6) 
	{
		if (!waypoint_instructions_.contains(target_waypoint) || waypoint_instructions_.at(target_waypoint) <= 0)
		{
			auto new_index = color_to_index_.at(target_waypoint) - 1;
			if (new_index < 0) new_index += 6;

			target_waypoint = index_to_color_[static_cast<size_t>(new_index) % 6];
			empty_count++;
			continue;
		}
		total_distance  += GetDistance(current_waypoint, target_waypoint);
		current_waypoint = index_to_color_[color_to_index_.at(target_waypoint)];
		--waypoint_instructions_[target_waypoint];
	}

	return total_distance;
}
