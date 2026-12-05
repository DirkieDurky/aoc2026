#pragma once
// #include <string>
#include <fstream>

#define DECLARE_DAY(N)                                                                                                 \
    namespace day##N                                                                                                   \
    {                                                                                                                  \
        int part1(std::ifstream & input);                                                                              \
        int part2(std::ifstream & input);                                                                              \
    }

DECLARE_DAY(1)
DECLARE_DAY(2)
DECLARE_DAY(3)
DECLARE_DAY(4)
DECLARE_DAY(5)
DECLARE_DAY(6)
DECLARE_DAY(7)
DECLARE_DAY(8)
DECLARE_DAY(9)
DECLARE_DAY(10)
DECLARE_DAY(11)
DECLARE_DAY(12)
