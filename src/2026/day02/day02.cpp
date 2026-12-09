#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    fstream test("./input.txt");
    // fstream test("./input.txt");

    string program;
    getline(test, program);
    // cout << out << "\n";

    string pattern = "roygbv";

    // string program = "obbvb"; // 16
    // string program = "roygbv"; // 11
    // string program = "vbgyor"; // 30
    // string program = "vvvvvv"; // 35

    int sum = 0;
    int prev = 0;

    auto pattern_len = pattern.length();

    for (auto x : program)
    {
        auto idx = pattern.find(x);
        cout << prev << "<- prev, ";

        int advance = idx - prev;
        if (advance == 0)
        {
            advance = pattern_len;
        }

        if (advance < 0)
        {
            advance = pattern_len + advance;
            // cout << "FUCKED!: " << advance << "! ";
            // advance = abs(advance) + prev;
            // advance = advance % pattern_len;
        }

        cout << advance << "<- advance, ";

        prev = idx;

        sum += advance;

        cout << x << " IDX= " << idx << ", sum = " << sum << "\n";
    }
}