#pragma once

#include <string>

namespace aoc
{

class DayFour
{
public:
	int Solve(int part);

private:
	bool CheckInstruction(std::string instruction, std::string colors) const;
};

} // namespace aoc