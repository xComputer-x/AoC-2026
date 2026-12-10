/**
 * https://adventofcode.com/2026/day/1
 */
#include <algorithm>
#include <array>
#include <cstdint>
#include <fstream>
#include <iostream>

using namespace std;
using i64 = int64_t;

array<i64, 1000> counter;

void solve_part_1()
{
    ifstream file("input/day-1.txt");

    for (int i; file >> i; )
    {
        counter[i]++;
    }

    auto mx_it = max_element(counter.begin(), counter.end());
    auto mx = mx_it - counter.begin(); *mx_it = 0;

    auto mx2_it = max_element(counter.begin(), counter.end());
    auto mx2 = mx2_it - counter.begin(); *mx2_it = 0;

    auto mx3_it = max_element(counter.begin(), counter.end());
    auto mx3 = mx3_it - counter.begin();

    cout << "Part 1: " << mx * mx2 * mx3 << '\n';
}

void solve_part_2()
{
    ifstream file("input/day-1.txt");
    counter.fill(1e9);

    for (int i; file >> i; )
    {
        if (counter[i] == 1e9)
            counter[i] = 0;
        counter[i]++;
    }

    auto mn_it = min_element(counter.begin(), counter.end());
    auto mn = mn_it - counter.begin(); *mn_it = 1e9;

    auto mn2_it = min_element(counter.begin(), counter.end());
    auto mn2 = mn2_it - counter.begin(); *mn2_it = 1e9;

    auto mn3_it = min_element(counter.begin(), counter.end());
    auto mn3 = mn3_it - counter.begin();

    cout << "Part 2: " << mn * mn2 * mn3 << '\n';
}

int main()
{
    solve_part_1();
    solve_part_2();
}
