#pragma once
// #include <string>
#include <fstream>

#define DECLARE_DAY(N) \
namespace day##N { \
    int part1(std::ifstream& input); \
    int part2(std::ifstream& input); \
}

DECLARE_DAY(1)
DECLARE_DAY(2)
DECLARE_DAY(3)
