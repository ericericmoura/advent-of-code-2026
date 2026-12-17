#include <iostream>
#include <unordered_map>
#include <array>
#include <algorithm>

#include "day_one.h"
#include "../utils/input_parser.h"

int aoc::DayOne::Solve(int part)
{
        const auto ids_count  = CountEachId();
        const auto sorted_ids = GetSortedIds(ids_count, part == 1);

        const auto result = sorted_ids.at(0).first * sorted_ids.at(1).first * sorted_ids.at(2).first;
        return result;
}

std::unordered_map<int, int> aoc::DayOne::CountEachId()
{
        std::unordered_map<int, int> ids_count{};

        InputParser::ForEachLine(kInputPath, [&ids_count](std::string line) {
                const auto id = std::stoi(line);
                ++ids_count[id];
        });
        return ids_count;
}

std::vector<std::pair<int, int>> aoc::DayOne::GetSortedIds(std::unordered_map<int, int> ids_count, bool desc)
{
    std::vector<std::pair<int, int>> entries(ids_count.begin(), ids_count.end());
    const auto k = std::min<std::size_t>(3, entries.size());
    std::partial_sort(entries.begin(), entries.begin() + k, entries.end(), [&desc](const auto& a, const auto& b) {
        return desc ? a.second > b.second 
                    : a.second < b.second;
        });
    return entries;
}
