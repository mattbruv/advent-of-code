#include <iostream>
#include <unordered_map>
#include <fstream>

int main()
{
    // std::ifstream f("./test.txt");
    std::unordered_map<int, int> map;
    std::ifstream f("./input.txt");

    std::string text;

    while (getline(f, text))
    {
        ++map[std::stoi(text)];
    }

    std::vector<std::pair<int, int>> vec;

    for (auto &i : map)
    {
        vec.push_back(i);
    }

    std::sort(vec.begin(), vec.end(),
              [](std::pair<int, int> &a, std::pair<int, int> &b)
              {
                  return a.second > b.second;
              });

    std::cout << (vec.at(0).first * vec.at(1).first * vec.at(2).first) << "\n";
    std::reverse(vec.begin(), vec.end());
    std::cout << (vec.at(0).first * vec.at(1).first * vec.at(2).first) << "\n";

    f.close();
}