#include "day_four.h"

#include <print>

#include "../utils/input_parser.h"

int aoc::DayFour::Solve(int part)
{	
	auto result = 0;

	const std::string input_filename = part == 1 ? "day_four/input.txt" : "day_four/input_part_two.txt";
	InputParser::ForEachLine(FILES_PATH + input_filename, [this, &result](const std::string& line) {
		auto illegible_color_count = 0;
		std::string sequence = "";
		for (const char letter : line)
		{
			sequence += letter;
			if (letter == '?')
			{
				illegible_color_count++;
			}
		}
		if (sequence.length() - illegible_color_count <= 1)
		{
			result += 1;
			return;
		}
		auto current_instruction_length = 1;
		while (!IsInstructionValid(current_instruction_length, sequence))
		{
			current_instruction_length++;
		}
		result += current_instruction_length;
	});
	return result;
}

bool aoc::DayFour::IsInstructionValid(size_t instruction_length, std::string sequence) const
{
	auto instruction = sequence.substr(0, instruction_length);
	for (auto i = instruction_length; i < sequence.length(); i += instruction_length)
	{
		const auto sub_sequence = sequence.substr(i, instruction_length);		
		for (auto j = 0; j < sub_sequence.length(); ++j)
		{
			if (sub_sequence.at(j) != '?'
				&& instruction.at(j) != '?'
				&& instruction.at(j) != sub_sequence.at(j))
			{
				return false;
			}
			if (instruction.at(j) == '?' && sub_sequence.at(j) != '?')
			{
				instruction[j] = sub_sequence.at(j);
			}
		}
	}
	return true;
}
