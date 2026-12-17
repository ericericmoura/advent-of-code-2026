#pragma once

#include <string>
#include <unordered_map>

namespace aoc
{

class DayOne
{
public:
	int Solve();

private:
    static constexpr std::string_view kInputPath = FILES_PATH "day_one/input.txt";

	std::unordered_map<int, int> CountEachId() const;
	std::array<std::pair<int, int>, 3> GetMostCommonIds(std::unordered_map<int, int> ids_count);
};

} // namespace aoc
