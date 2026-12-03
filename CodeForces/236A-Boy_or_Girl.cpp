#include <iostream>

int main() {
    std::string name;
    std::cin >> name;
    bool unique[26] = {false};
    int count = 0;
    for (char c : name) {
        if (!unique[c - 'a']) {
            unique[c - 'a'] = true;
            count++;
        }
    }
    if (count % 2 == 0) {
        std::cout << "CHAT WITH HER!" << std::endl;
    } else {
        std::cout << "IGNORE HIM!" << std::endl;
    }
    return 0;
}