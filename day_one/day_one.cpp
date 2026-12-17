#include <iostream>
#include <unordered_map>
#include <array>
#include <algorithm>

#include "day_one.h"
#include "../utils/input_parser.h"

int aoc::DayOne::Solve()
{
        const auto ids_count = CountEachId();

        std::array<std::pair<int, int>, 3> most_common_ids = GetMostCommonIds(ids_count);

        const auto result = most_common_ids[0].first * most_common_ids[1].first * most_common_ids[2].first;

        return result;
}

std::unordered_map<int, int> aoc::DayOne::CountEachId() const
{
        std::unordered_map<int, int> ids_count{};

        InputParser::ForEachLine(kInputPath, [&ids_count](std::string line) {
                const auto id = std::stoi(line);
                ++ids_count[id];
        });
        return ids_count;
}

std::array<std::pair<int, int>, 3> aoc::DayOne::GetMostCommonIds(std::unordered_map<int, int> ids_count)
{
        std::vector<std::pair<int, int>> entries(ids_count.begin(), ids_count.end());

        const auto k = std::min<std::size_t>(3, entries.size());
        std::partial_sort(entries.begin(), entries.begin() + k, entries.end(), [](const auto& a, const auto& b) {
                        return a.second > b.second;
                });

        std::array<std::pair<int, int>, 3> top{};
        std::copy_n(entries.begin(), k, top.begin());
        return top;
}
