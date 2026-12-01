#include "../../helpers/properMod.hpp"

#include <algorithm>
#include <fstream>
#include <map>
#include <math.h>
#include <string>
#include <vector>
using namespace std;

namespace day1
{
    int part1(ifstream& input)
    {
        std::map<string, int> idCounts;

        string line;
        while (getline(input, line))
        {
            if (idCounts.count(line))
            {
                idCounts.at(line)++;
            }
            else
            {
                idCounts.emplace(line, 0);
            }
        }

        std::vector<std::pair<std::string, int>> top(3);
        std::partial_sort_copy(idCounts.begin(),
                               idCounts.end(),
                               top.begin(),
                               top.end(),
                               [](std::pair<const std::string, int> const& l,
                                  std::pair<const std::string, int> const& r) { return l.second > r.second; });

        return stoi(top[0].first) * stoi(top[1].first) * stoi(top[2].first);
    }

    int part2(ifstream& input)
    {
        std::map<string, int> idCounts;

        string line;
        while (getline(input, line))
        {
            if (idCounts.count(line))
            {
                idCounts.at(line)++;
            }
            else
            {
                idCounts.emplace(line, 0);
            }
        }

        std::vector<std::pair<std::string, int>> top(3);
        std::partial_sort_copy(idCounts.begin(),
                               idCounts.end(),
                               top.begin(),
                               top.end(),
                               [](std::pair<const std::string, int> const& l,
                                  std::pair<const std::string, int> const& r) { return l.second < r.second; });

        return stoi(top[0].first) * stoi(top[1].first) * stoi(top[2].first);
    }
} // namespace day1
