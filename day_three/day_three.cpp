#include "day_three.h"

#include <print>
#include <unordered_map>
#include <functional>

#include "../utils/input_parser.h"

struct Vector2d 
{
	unsigned int x_ = 0;
	unsigned int y_ = 0;

	bool operator==(const Vector2d& other) const {
		return x_ == other.x_ && y_ == other.y_;
	}

	void operator()(unsigned x, unsigned y) {
		x_ = x;
		y_ = y;
	}
};

namespace std {
	template <>
	struct hash<Vector2d> {
		size_t operator()(const Vector2d& v) const noexcept {
			// Pack both 32-bit values into one 64-bit value
			return hash<unsigned long long>()(
				(static_cast<unsigned long long>(v.x_) << 32) | v.y_
				);
		}
	};
}

int aoc::DayThree::Solve(int part)
{
	if (part == 2) {
		std::println("Not implemented.");
		return 0;
	}

	Vector2d top_left    {};
	Vector2d top_right   {};
	Vector2d bottom_left {};
	Vector2d bottom_right{};
	
	unsigned int x = 0, y = 0;
	std::unordered_map<Vector2d, char> map{};
	InputParser::ForEachLine(FILES_PATH "/day_three/input.txt", [&map, &x, &y](const std::string& line) {
		x = 0;
		for (auto tree : line) {
			map.emplace(Vector2d(x, y), tree);
			x++;
		}
		y++;
	});

	auto result = 0;
	for (int row = 0; row < y; row++)
	{
		for (int col = 0; col < x; col++) 
		{
			top_left(col, row);
			if (map.at(top_left) != '#') {
				continue;
			}
			for (int col_search_index = col+1; col_search_index < x; col_search_index++) {
				top_right(col_search_index, row);
				if (map.at(top_right) != '#') {
					continue;
				}
				const auto distance = top_right.x_ - top_left.x_;
				
				if (row + distance >= y) {
					continue;
				}

				bottom_left     = top_left;
				bottom_left.y_ += distance;

				bottom_right     = top_right;
				bottom_right.y_ += distance;

				if (map.at(bottom_left) == '#' && map.at(bottom_right) == '#') {
					result++;
				}
			}
		}
	}
	return result;
}
