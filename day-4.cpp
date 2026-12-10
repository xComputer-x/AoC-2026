#include <fstream>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

using namespace std;
using uint = unsigned;

size_t longest = 0;
vector<string> barcodes;

bool check_bc(string_view bc, uint s)
{
    string inst(s, '?');

    for (uint i=0; i<bc.size();)
    {
        for (uint j=0; j<s && i<bc.size(); i++, j++)
        {
            if (bc[i] == inst[j])
                continue;
            if (bc[i] != '?')
            {
                if (inst[j] != '?')
                    return false;
                inst[j] = bc[i];
            }
        }
    }

    return true;
}

int main()
{
    ifstream file("input/day-4.txt");

    int result = 0;
    string giant;

    for (string s; file >> s; )
    {
        giant += s;

        for (uint i=1; i<=s.size(); i++)
        {
            if (check_bc(s, i))
            {
                result += i;
                break;
            }
        }
    }

    cout << "Part 1: " << result << '\n';
    result = 0;

    for (uint i=1; i<=giant.size(); i++)
    {
        if (check_bc(giant, i))
        {
            result += i;
            break;
        }
    }

    cout << "Part 2: " << result << '\n';
}
