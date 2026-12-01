#include <cstdio>
#include <iostream>

int n;
int matrix[1024][1024];

void setMatrix(int x, int y, int len) {
    if (len == 1) {
        return;
    }

    int half = len / 2;
    for (int i = x; i < x + half; i++) {
        for (int j = y; j < y + half; j++) {
            matrix[i][j] = 0;
        }
    }
    setMatrix(x, y + half, half);
    setMatrix(x + half, y, half);
    setMatrix(x + half, y + half, half);
}

int main() {
    std::cin >> n;
    int size = 1 << n;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            matrix[i][j] = 1;
        }
    }

    setMatrix(0, 0, size);

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("%d%c", matrix[i][j], j == size - 1 ? '\n' : ' ');
        }
    }

    return 0;
}
