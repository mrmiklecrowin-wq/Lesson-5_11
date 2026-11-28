#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>

int main() {
    std::string text;
    std::getline(std::cin, text);


    std::map<char, int> freq;
    for (char c : text) {
        freq[c]++;
    }


    std::vector<std::pair<char, int>> items;
    items.reserve(freq.size());
    for (const auto& p : freq) {
        items.push_back(p);
    }


    std::sort(items.begin(), items.end(),
        [](const auto& a, const auto& b) {
            if (a.second != b.second)
                return a.second > b.second;
            return a.first < b.first;
        });


    for (const auto& [ch, count] : items) {
        if (ch == ' ')
            std::cout << " : " << count << "\n";
        else
            std::cout << ch << ": " << count << "\n";
    }

    return 0;
}
