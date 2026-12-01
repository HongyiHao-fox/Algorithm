#include <algorithm>
#include <iostream>

const int N = 200;  // 50! 只有 65 位，开 200 位足够
int f[N];           // 当前的阶乘 i!，倒着存：f[0] 是个位
int s[N];           // 阶乘之和，也倒着存
int lenF = 1, lenS = 1;

// 高精度 × 普通整数：f = f * x
void multiply(int x) {
    int carry = 0;
    for (int k = 0; k < lenF; k++) {
        int cur = f[k] * x + carry;
        f[k] = cur % 10;
        carry = cur / 10;
    }
    // 最高位还有进位，结果会变长
    while (carry > 0) {
        f[lenF++] = carry % 10;
        carry /= 10;
    }
}

// 高精度 + 高精度：s = s + f
void add() {
    int len = std::max(lenS, lenF);
    int carry = 0;
    for (int k = 0; k < len; k++) {
        int cur = s[k] + f[k] + carry;
        s[k] = cur % 10;
        carry = cur / 10;
    }
    lenS = len;
    if (carry > 0) {
        s[lenS++] = carry;
    }
}

int main() {
    int n;
    std::cin >> n;

    f[0] = 1;  // 一开始 f = 1
    for (int i = 1; i <= n; i++) {
        multiply(i);  // f 从 (i-1)! 变成 i!，只需要乘一次 i
        add();        // s 加上 i!
    }

    for (int k = lenS - 1; k >= 0; k--) {
        std::cout << s[k];
    }
    std::cout << '\n';
    return 0;
}
