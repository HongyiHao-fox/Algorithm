#include <iostream>

int main() {
    int matrix[5][5];

    int positionRow, positionCol;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            std::cin >> matrix[i][j];
            if (matrix[i][j] == 1) {
                positionRow = i;
                positionCol = j;
            }
        }
    }

    std::cout << abs(positionRow - 2) + abs(positionCol - 2) << std::endl;
    return 0;
}