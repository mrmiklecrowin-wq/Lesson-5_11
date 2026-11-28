#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

int main() {
    int n;
    if (!(std::cin >> n))

        return 0;


    std::set<int> unique_numbers;

    for (int i = 0; i < n; ++i) {
        int value;
        std::cin >> value;
        unique_numbers.insert(value);
    }


    std::vector<int> result(unique_numbers.begin(), unique_numbers.end());


    std::sort(result.begin(), result.end(), std::greater<int>());


    for (int x : result) {
        std::cout << x << "\n";
    }

    return 0;
}
