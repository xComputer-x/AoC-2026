#include <algorithm>
#include <cassert>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>

using namespace std;
using uint = unsigned;

struct Key
{
    enum Type
    {
        BASIC,
        MUL,
        DIV,
        REPL,
        OCT,
        BKSP
    };

    Type type;
    int a, b;
};

vector<Key> keys;

Key read_key(string_view sv)
{
    int a,b;

    if (sv.size() == 3 && sscanf(sv.data(), "[%d]", &a))
        return Key(Key::BASIC, a, 0);
    if (sscanf(sv.data(), "[*%d]", &a))
        return Key(Key::MUL, a, 0);
    if (sscanf(sv.data(), "[/%d]", &a))
        return Key(Key::DIV, a, 0);
    if (sscanf(sv.data(), "[%d->%d]", &a, &b))
        return Key(Key::REPL, a, b);
    if (sv == "[oct]")
        return Key(Key::OCT, 0, 0);
    if (sv == "[bksp]")
        return Key(Key::BKSP, 0, 0);

    assert(false);
}

int to_oct(int x)
{
    int result = 0;

    while (x > 0)
    {
        result *= 10;
        result += (x % 8);
        x /= 8;
    }

    if (x == 0)
        result *= 10;

    return result;
}

int result_for(const vector<Key>& this_keys)
{
    int result = 0;
    string s;

    for (const auto& i : this_keys)
    {
        switch (i.type)
        {
            case Key::BASIC:
                result *= 10;
                result += i.a;
                break;

            case Key::MUL:
                result *= i.a;
                break;

            case Key::DIV:
                result /= i.a;
                break;

            case Key::REPL:
                s = to_string(result);
                replace(s.begin(), s.end(), 'a'+i.a, 'a'+i.b);
                result = stoi(s);
                break;

            case Key::OCT:
                result = to_oct(result);
                break;

            case Key::BKSP:
                result /= 10;
                break;

            default:
                assert(false);
        }
    }

    return result;
}

void generator(int n, int i = 0)
{
    for (uint j=0; j<keys.size(); j++)
    {

    }
}

int main()
{
    string s;
    ifstream file("input/day-5.txt");

    while (getline(file, s, ' '))
        keys.push_back(read_key(s));

    cout << to_oct(7) << '\n';
    cout << to_oct(8) << '\n';
    cout << to_oct(9) << '\n';
    cout << to_oct(10) << '\n';
    cout << to_oct(11) << '\n';
    cout << to_oct(12) << '\n';
    cout << to_oct(13) << '\n';
    cout << to_oct(14) << '\n';
    cout << to_oct(15) << '\n';
    cout << to_oct(16) << '\n';

    // generator(3);
}
