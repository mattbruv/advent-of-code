#include <iostream>
#include <fstream>
#include <tuple>

using namespace std;

tuple<int, int> calcNext(string &pattern, char x, int prev)
{
    auto pattern_len = pattern.length();
    auto idx = pattern.find(x);

    int advance = idx - prev;

    if (advance == 0)
        advance = pattern_len;

    if (advance < 0)
        advance = pattern_len + advance;

    return {advance, idx};
}

int main()
{
    // fstream test("./test.txt");
    // fstream test("./input.txt");

    // string program;
    // getline(test, program);
    // cout << out << "\n";

    string pattern = "roygbv";

    // string program = "obbvb"; // 16
    // string program = "roygbv"; // 11
    // string program = "vbgyor"; // 30
    // string program = "vvvvvv"; // 35

    string program = "rybryb"; // part 2

    int sum = 0;
    int prev = 0;

    for (auto x : program)
    {
        auto [nAdvance, nIdx] = calcNext(pattern, x, prev);
        sum += nAdvance;
        prev = nIdx;
    }

    cout << "part 1: " << sum << "\n";

    // convert program into counter?
    unordered_map<char, int> counts;

    for (auto c : program)
    {
        counts[c]++;
    }

    for (auto thing : counts)
    {
        cout << thing.first << " " << thing.second << "\n";
    }

    auto first = program[0];

    // get current character
    // loop through all chars, find biggest non empty index
    // add that to a new sum, subtract 1
    // when nothing is found, break and print
    cout << first << "\n";

    sum = 0;
    prev = 0;

    for (auto curr : program)
    {
        auto biggest = -1;
        tuple<int, int, char> pair = {};

        for (auto count : counts)
        {
            auto [nAdvance, nIdx] = calcNext(pattern, count.first, prev);
            if (nAdvance > biggest)
            {
                biggest = nAdvance;
                pair = {nAdvance, nIdx, count.first};
            }

            if (biggest != -1)
            {
                auto [fuck, thisShit, cFuck] = pair;
                sum += fuck;
                prev = thisShit;
                counts[cFuck]--;
            }
        }
    }
    cout << sum << "\n";
}