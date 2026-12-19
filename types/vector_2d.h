#pragma once

#include <functional>

struct Vector2d
{
	unsigned int x_ = 0;
	unsigned int y_ = 0;

	bool operator==(const Vector2d& other) const {
		return x_ == other.x_ && y_ == other.y_;
	}

	Vector2d operator-(const Vector2d& right) 
	{
		return { x_ - right.x_, y_ - right.y_ };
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