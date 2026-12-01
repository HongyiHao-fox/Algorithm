#include <iostream>
#include <vector>

int main() {
    int s1, s2, s3;
    std::cin >> s1 >> s2 >> s3;

    std::vector<int> count(s1 + s2 + s3 + 1, 0);

    for (int i = 1; i <= s1; i++) {
        for (int j = 1; j <= s2; j++) {
            for (int k = 1; k <= s3; k++) {
                count[i + j + k]++;
            }
        }
    }

    int best_sum = 3;
    for (int sum = 4; sum <= s1 + s2 + s3; sum++) {
        if (count[sum] > count[best_sum]) {
            best_sum = sum;
        }
    }

    std::cout << best_sum << '\n';
    return 0;
}