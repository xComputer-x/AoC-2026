#include <cassert>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector<string> plane;

int count_rotated_squares(int x, int y, int s)
{
    int result = 0;

    int x1 = x;
    int x2 = x+s;
    int y1 = y+s;
    int y2 = y;

    while (x1 < x+s)
    {
        if (plane[y][x1] == '#' &&
            plane[y+s][x2] == '#' &&
            plane[y1][x] == '#' &&
            plane[y2][x+s] == '#')
            result++;

        x1++; x2--;
        y1--; y2++;
    }

    return result;
}

int count_for_window(int s, int total_s)
{
    int result = 0;

    for (int y=0; y<total_s-s; y++)
    {
        for (int x=0; x<total_s-s; x++)
        {
            if (plane[y][x] == '#' &&
                plane[y+s][x] == '#' &&
                plane[y][x+s] == '#' &&
                plane[y+s][x+s] == '#')
                result++;
        }
    }
    return result;
}

int count_for_rotated(int s, int total_s)
{
    int result = 0;

    for (int y=0; y<total_s-s; y++)
    {
        for (int x=0; x<total_s-s; x++)
        {
            result += count_rotated_squares(x, y, s);
        }
    }
    return result;
}

int main()
{
    ifstream file("input/day-3.txt");
    assert(file.is_open());

    plane.resize(1);
    file >> plane[0];

    int s = plane[0].size();
    plane.resize(s);

    for (int i=1; i<s; i++)
    {
        file >> plane[i];
    }

    int result = 0;

    for (int i=1; i<s; i++)
        result += count_for_window(i, s);

    cout << "Part 1: " << result << '\n';
    result = 0;

    for (int i=1; i<s; i++)
        result += count_for_rotated(i, s);

    cout << "Part 2: " << result << '\n';
}
