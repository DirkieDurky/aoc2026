#include <algorithm>
#include <fstream>
#include <iostream>
#include <math.h>
#include <queue>
#include <sstream>
#include <string>
#include <unordered_set>
#include <vector>
using namespace std;

namespace day5
{
    int decimalToOctal(int n)
    {
        if (n == 0)
        {
            return 0;
        }

        int octalNum = 0;
        int i = 0;

        while (n > 0)
        {
            // Store the remainder as an octal digit
            octalNum += (n % 8) * pow(10, i);

            // Reduce the number
            n /= 8;

            i++;
        }

        return octalNum;
    }

    int pressButton(string& button, int display)
    {
        switch (button[0])
        {
            case '0':
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
            case '8':
            case '9':
            {
                if (button.size() == 1)
                {
                    if (display == 0)
                    {
                        return button[0] - '0';
                    }
                    return stoi(to_string(display) + button[0]);
                }
                else // A->B
                {
                    string strDisplay = to_string(display);
                    replace(strDisplay.begin(), strDisplay.end(), button[0], button[3]);
                    return stoi(strDisplay);
                }
            }
            case '*':
            {
                return display * (button[1] - '0');
            }
            case '/':
            {
                return display / (button[1] - '0');
            }
            case 'o':
            {
                return decimalToOctal(display);
            }
            case 'b':
            {
                if (display < 10)
                {
                    return 0;
                }
                string strDisplay = to_string(display);
                return stoi(strDisplay.substr(0, strDisplay.size() - 1));
            }
            default:
            {
                throw std::invalid_argument("invalid button");
            }
        }
    }

    int part1(ifstream& input)
    {
        string segment;
        vector<std::string> buttons;

        string line;
        getline(input, line);
        std::istringstream istream(line);
        while (getline(istream, segment, ' '))
        {
            buttons.push_back(segment.substr(1, segment.size() - 2));
        }

        unordered_set<int> numbers;
        int display = 0;
        for (size_t i = 0; i < buttons.size(); i++)
        {
            int displayAfter1Step = pressButton(buttons[i], display);
            numbers.insert(displayAfter1Step);
            // cout << displayAfter1Step << "\n";

            for (size_t j = 0; j < buttons.size(); j++)
            {
                int displayAfter2Steps = pressButton(buttons[j], displayAfter1Step);
                numbers.insert(displayAfter2Steps);
                // cout << displayAfter2Steps << "\n";

                for (size_t k = 0; k < buttons.size(); k++)
                {
                    int newNumber = pressButton(buttons[k], displayAfter2Steps);
                    numbers.insert(newNumber);
                    // cout << newNumber << "\n";
                }
            }
        }

        int sum = 0;
        for (std::unordered_set<int>::iterator it = numbers.begin(); it != numbers.end(); ++it)
        {
            sum += *it;
            cout << *it << " ";
        }
        cout << "\n";

        return sum;
    }

    int part2(ifstream& input)
    {
        string segment;
        vector<std::string> buttons;

        string line;
        getline(input, line);
        std::istringstream istream(line);
        while (getline(istream, segment, ' '))
        {
            buttons.push_back(segment.substr(1, segment.size() - 2));
        }

        queue<int> todo;
        todo.push(0);
        unordered_set<int> seen = {0};

        while (todo.size() != 0)
        {
            int current = todo.front();
            todo.pop();

            for (size_t i = 0; i < buttons.size(); ++i)
            {
                int result = pressButton(buttons[i], current);
                if (result < 10000 && seen.find(result) == seen.end())
                {
                    todo.push(result);
                    seen.insert(result);
                }
            }

            seen.insert(current);
        }

        int sum = 0;
        for (std::unordered_set<int>::iterator it = seen.begin(); it != seen.end(); ++it)
        {
            sum += *it;
            cout << *it << " ";
        }
        cout << "\n";

        return sum;
    }
} // namespace day5
