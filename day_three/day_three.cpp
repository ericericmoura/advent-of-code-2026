#include "day_three.h"

#include <print>
#include <unordered_map>

#include "../types/vector_2d.h"
#include "../utils/input_parser.h"

int aoc::DayThree::Solve(int part)
{
	if (part == 2) {
		std::println("Not implemented.");
		return 0;
	}

	CacheInputCoordinates();

	auto result = 0;
	Vector2d top_left{};	
	for (int row = 0; row < size_.y_; row++)
	{
		for (int col = 0; col < size_.x_; col++) 
		{
			top_left(col, row);
			if (coordinates_map_.at(top_left) != '#')
			{
				continue;
			}
			for (int col_search_index = col+1; col_search_index < size_.x_; col_search_index++) 
			{
				Vector2d top_right = { col_search_index, row };
				if (coordinates_map_.at(top_right) != '#')
				{
					continue;
				}
				const auto distance = top_right.x_ - top_left.x_;
				if (row + distance >= size_.y_) 
				{
					continue;
				}
				Vector2d bottom_left  = { top_left .x_, top_left .y_ + distance };
				Vector2d bottom_right = { top_right.x_, top_right.y_ + distance };
				if (coordinates_map_.at(bottom_left) == '#' && coordinates_map_.at(bottom_right) == '#')
				{
					result++;
				}
			}
		}
	}
	return result;
}

void aoc::DayThree::CacheInputCoordinates()
{	
	std::unordered_map<Vector2d, char> map{};
	InputParser::ForEachLine(FILES_PATH "/day_three/input.txt", [this](const std::string& line) {
		size_.x_ = 0;
		for (auto tree : line) {
			coordinates_map_.emplace(Vector2d(size_.x_, size_.y_), tree);
			size_.x_++;
		}
		size_.y_++;
	});
}
