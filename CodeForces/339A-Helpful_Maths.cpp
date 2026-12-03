#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string s;
    std::cin >> s;

    std::vector<int> numbers;
    for (char c : s) {
        if (c != '+') {
            numbers.push_back(c - '0');
        }
    }
    std::sort(numbers.begin(), numbers.end());
    for (size_t i = 0; i < numbers.size(); ++i) {
        if (i > 0) std::cout << '+';
        std::cout << numbers[i];
    }
    std::cout << std::endl;
    return 0;
}