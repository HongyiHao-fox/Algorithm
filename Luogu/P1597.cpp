#include <iostream>
#include <string>

int main() {
    std::string s;
    std::getline(std::cin, s);

    int v[3] = {0, 0, 0};

    size_t start = 0;
    while (true) {
        size_t end = s.find(';', start);
        if (end == std::string::npos) break;

        int lhs = s[start] - 'a';
        char rhs = s[start + 3];

        if (rhs >= '0' && rhs <= '9') {
            v[lhs] = rhs - '0';
        } else {
            v[lhs] = v[rhs - 'a'];
        }

        start = end + 1;
    }

    std::cout << v[0] << " " << v[1] << " " << v[2] << std::endl;
    return 0;
}