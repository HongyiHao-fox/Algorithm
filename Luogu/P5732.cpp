#include <iostream>

int main() {
    int n;
    std::cin >> n;

    int yh[20][20]{};
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                yh[i][j] = 1;
            } else {
                yh[i][j] = yh[i - 1][j - 1] + yh[i - 1][j];
            }

            if (j > 0) {
                std::cout << ' ';
            }
            std::cout << yh[i][j];
        }
        std::cout << '\n';
    }

    return 0;
}