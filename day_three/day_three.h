#pragma once

#include "../types/vector_2d.h"

namespace aoc
{

class DayThree
{
public:
	int Solve(int part);

private:
	std::unordered_map<Vector2d, char> coordinates_map_{};
	Vector2d size_ = {};

	void CacheInputCoordinates();
};

} // namespace aoc