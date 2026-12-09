#include <array>
#include <fstream>
#include <iostream>
#include <string>
#include <string_view>

using namespace std;

int find_dist(string_view sv)
{
    array<int, 256> poses;

    poses['r'] = 0;
    poses['o'] = 1;
    poses['y'] = 2;
    poses['g'] = 3;
    poses['b'] = 4;
    poses['v'] = 5;

    int position = 0;
    int result = 0;

    for (char c : sv)
    {
        if (poses[c] == position)
            result += 6;
        else
            result += (poses[c] - position + 6) % 6;
        position = poses[c];
    }

    return result;
}

int arrange_dist(string_view sv)
{
    array<int, 256> poses;
    poses.fill(0);

    for (char c : sv)
        poses[c]++;

    string inst;
    inst.append(poses['r'], 'r');
    inst.append(poses['v'], 'v');
    inst.append(poses['b'], 'b');
    inst.append(poses['g'], 'g');
    inst.append(poses['y'], 'y');
    inst.append(poses['o'], 'o');
    return find_dist(inst);
}

int main()
{
    ifstream file("input/day-2.txt");

    string s;
    file >> s;

    cout << "Part 1: " << find_dist(s) << '\n';
    cout << "Part 2: " << arrange_dist(s) << '\n';
}
