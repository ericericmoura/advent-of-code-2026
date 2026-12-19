#include "day_three.h"

#include <print>
#include <unordered_map>

#include "../types/vector_2d.h"
#include "../utils/input_parser.h"

int aoc::DayThree::Solve(int part)
{
	CacheInputCoordinates();

	auto result = 0;
	auto max_vertex_distance = static_cast<int>(std::ceil(size_.x_ / 2));
		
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
			for (int row_search_index = row; row_search_index < size_.y_; row_search_index++)
			{
				for (int col_search_index = col+1; col_search_index < size_.x_; col_search_index++)
				{
					Vector2d top_right = { col_search_index, row_search_index };
					if (coordinates_map_.at(top_right) != '#')
					{
						continue;
					}
					const Vector2d distance = top_right - top_left;

					const auto is_bottom_left_out_of_bounds = row + distance.x_ >= size_.y_ 
							        					   || row_search_index + distance.x_ >= size_.y_;
					const auto is_bottom_right_out_of_bounds = col - static_cast<int>(distance.y_) < 0 
													       ||  col_search_index - static_cast<int>(distance.y_) < 0;
					if (is_bottom_left_out_of_bounds && is_bottom_right_out_of_bounds)
					{
						continue;
					}						
					Vector2d bottom_left  = { top_left .x_ - distance.y_, top_left .y_ + distance.x_ };
					Vector2d bottom_right = { top_right.x_ - distance.y_, top_right.y_ + distance.x_ };
					if (coordinates_map_.at(bottom_left) == '#' && coordinates_map_.at(bottom_right) == '#')
					{
						result++;
					}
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
