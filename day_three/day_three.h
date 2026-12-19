#pragma once

#include <functional>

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

	int CountSquares(bool accept_rotated) const;
	bool IsHash(const Vector2d& pos) const;

	void CacheInputCoordinates();
	void IterateOverMatrix(unsigned int start_col, unsigned int start_row, std::function<void(int, int)> execute) const;
};

} // namespace aoc