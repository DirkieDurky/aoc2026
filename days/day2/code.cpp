#include <algorithm>
#include <fstream>
#include <math.h>
#include <string>
using namespace std;

namespace day2
{
    int getCount(string& input)
    {
        string order = "roygbv";

        int count = 0;
        int currentIndex = 0;
        for (size_t i = 0; i < input.size(); i++)
        {
            int newIndex = order.find(input[i]);
            int diff = newIndex - currentIndex;

            if (diff < 1)
            {
                diff += order.size();
            }
            count += diff;
            currentIndex = newIndex;
        }

        return count;
    }

    int part1(ifstream& input)
    {
        string line;
        getline(input, line);

        return getCount(line);
    }

    int part2(ifstream& input)
    {
        string sortingOrder = "rvbgyo";

        string line;
        getline(input, line);

        std::sort(line.begin(),
                  line.end(),
                  [&sortingOrder](const char& a, const char& b)
                  { return sortingOrder.find(a) < sortingOrder.find(b); });

        return getCount(line);
    }
} // namespace day2
