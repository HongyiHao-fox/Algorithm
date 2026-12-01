#include <iostream>
#include <vector>

bool isSum(const std::vector<int>& numbers, int target) {
    for (int i = 0; i < numbers.size(); i++) {
        for (int j = i + 1; j < numbers.size(); j++) {
            if (numbers[i] + numbers[j] == target) {
                return true;
            }
        }
    }
    return false;
}

int main() {
    int n;
    std::cin >> n;
    std::vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        std::cin >> numbers[i];
    }

    int count = 0;
    for (int target: numbers) {
        if (isSum(numbers, target)) {
            count++;
        }
    }

    std::cout << count << std::endl;
    return 0;
}