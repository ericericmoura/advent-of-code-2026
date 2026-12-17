#pragma once

#include <string>
#include <unordered_map>

namespace aoc
{

class DayOne
{
public:
	static int Solve(int part);

private:
    static constexpr std::string_view kInputPath = FILES_PATH "day_one/input.txt";

	static std::unordered_map<int, int> CountEachId();
	static std::vector<std::pair<int, int>> GetSortedIds(std::unordered_map<int, int> ids_count, bool desc = false);
};

} // namespace aoc
