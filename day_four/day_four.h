#pragma once

#include <string>
#include <array>

namespace aoc
{

class DayFour
{
public:
	int Solve(int part);

private:
	bool IsInstructionValid(size_t instruction_length, std::string sequence) const;
};

} // namespace aoc