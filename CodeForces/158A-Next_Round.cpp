#include <iostream>

int main() {
    int n, k;
    std::cin >> n >> k;
    int scores[n];
    for (int i = 0; i < n; i++) {
        std::cin >> scores[i];
    }
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (scores[i] >= scores[k - 1] && scores[i] > 0) {
            count++;
        }
    }
    std::cout << count << std::endl;
}