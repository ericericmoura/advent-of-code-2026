#pragma once

#include <string>
#include <vector>
#include <fstream>
#include <functional>
#include <filesystem>
#include <iostream>

namespace aoc
{

class InputParser
{
public:
	static void ForEachLine(std::string_view filepath, std::function<void(std::string line)> execute) {
		std::ifstream input_file{std::string(filepath)};

		if (!input_file.is_open()) {
			std::cerr << "Falha ao abrir: " << std::filesystem::absolute(filepath) << "\n";
		}

		std::string line = "";
		while (std::getline(input_file, line)) {
			execute(line);
		}
	}
};

} // namespace aoc
