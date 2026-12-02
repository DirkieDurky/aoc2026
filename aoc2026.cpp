#include "include/days.hpp"

#include <fstream>
#include <iostream>
#include <math.h>
#include <string>
using namespace std;

int main()
{
    string line;
    ifstream inputStream("days/day2/input.txt");

    cout << day2::part2(inputStream) << '\n';

    inputStream.close();

    return 0;
}
