#include "day_four.h"

#include <print>

#include "../utils/input_parser.h"

int aoc::DayFour::Solve(int part)
{	
	std::string sequence = "";
	std::string filled_sequence = "";

	auto illegible_color_count = 0;
	InputParser::ForEachLine(FILES_PATH "day_four/input.txt", [&filled_sequence, &illegible_color_count, &sequence](const std::string& line) {
		for (const char letter : line) 
		{
			sequence += letter;			
			if (letter == '?') 
			{
				filled_sequence += 'o';
				illegible_color_count++;
			}
			else
			{
				filled_sequence += letter;
			}
		}
	});

	if (sequence.length() - illegible_color_count <= 1) {
		return 1;
	};

	auto instruction_length = std::ceil(static_cast<double>(sequence.length()) / 2);	

	const auto half_length = sequence.length() / 2;
	const auto first_half  = sequence.substr(0, instruction_length);
	const auto second_half = sequence.substr(instruction_length, sequence.length());
	if (first_half.length() == second_half.length() && 
		first_half.back() != second_half.back()	&&
		first_half.back() != '?' && second_half.back() != '?'
		) 
	{
		instruction_length++;
	}
	std::string instruction = "";
	for (size_t i = 0; i < instruction_length; ++i) {		
		const auto color = sequence.at(i);
		if (color != '?') {
			instruction += color;
			continue;
		} 
		const auto next_color_index = i + instruction_length;
		if (next_color_index >= sequence.length() ||
			sequence.at(next_color_index) == '?') 
		{
			instruction += 'o';
			continue;
		}
		instruction += sequence.at(next_color_index);
	}

	if (!CheckInstruction(instruction, sequence))
	{
		std::println("shortest instruction: {}", filled_sequence);
		return 0;
	}
	std::println("shortest instruction: {}", instruction);
	return 0;
}

bool aoc::DayFour::CheckInstruction(std::string instruction, std::string colors) const
{
	for (size_t i = 0; i < colors.length(); i += instruction.length())
	{
		if (instruction != colors.substr(i, instruction.length())) 
		{
			return false;
		}
	}
	return true;
}
