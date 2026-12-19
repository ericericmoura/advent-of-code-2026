#include "day_three.h"

#include <print>
#include <unordered_map>

#include "../types/vector_2d.h"
#include "../utils/input_parser.h"

int aoc::DayThree::Solve(int part)
{
	CacheInputCoordinates();
	
	return CountSquares(part == 2);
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

int aoc::DayThree::CountSquares(bool accept_rotated) const
{
	auto result = 0;
	IterateOverMatrix(0, 0, [this, &result, &accept_rotated](unsigned int col, unsigned int row) {
		Vector2d top_left{ col, row };
		if (!IsHash(top_left))
		{
			return;
		}
		for (unsigned int row_search_index = row; row_search_index < size_.y_; row_search_index++)
		{
			for (unsigned int col_search_index = col + 1; col_search_index < size_.x_; col_search_index++)
			{
				Vector2d top_right = { col_search_index, row_search_index };
				if (!IsHash(top_right))
				{
					continue;
				}
				const Vector2d distance = top_right - top_left;

				Vector2d bottom_left  = { accept_rotated ? (top_left .x_ - distance.y_) : top_left .x_, top_left .y_ + distance.x_ };
				Vector2d bottom_right = { accept_rotated ? (top_right.x_ - distance.y_) : top_right.x_, top_right.y_ + distance.x_ };
				if (IsHash(bottom_left) && IsHash(bottom_right))
				{
					result++;
				}
			}
			if (!accept_rotated) break;
		}
		});
	return result;
}

bool aoc::DayThree::IsHash(const Vector2d& pos) const
{
	const bool in_bounds = pos.y_ >= 0
						&& pos.x_ >= 0
						&& pos.y_ < size_.y_
						&& pos.x_ < size_.x_;
	return in_bounds && coordinates_map_.at(pos) == '#';
}

void aoc::DayThree::IterateOverMatrix(unsigned int start_col, unsigned int start_row, std::function<void(int, int)> execute) const
{
	for (unsigned int row = start_row; row < size_.y_; row++)
	{
		for (unsigned int col = start_col; col < size_.x_; col++)
		{
			execute(col, row);
		}
	}
}