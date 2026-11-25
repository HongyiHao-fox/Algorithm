#include <iostream>
#include <string>

int main() {
    std::string target;
    int count = 0, len;
    bool replaceable = false;
    std::cin >> len;
    std::cin >> target;

    if (len < 2) {
        std::cout << "0" << std::endl;
    } else {
        for (int i = 0; i < target.length(); i++) {
            if (target[i] == 'V' && target[i + 1] == 'K') {
                i++;
                count++;
            }
            if (target[i] == 'V' && target[i + 1] == 'V' && target[i + 2] != 'K') {
                if (!replaceable) {
                    count++;
                    replaceable = true;
                }
            }

            if (target[i] == 'K' && target[i + 1] == 'K' && (i == 0 || target[i - 1] != 'V')) {
                if (!replaceable) {
                    count++;
                    replaceable = true;
                }
            }
        }
        std::cout << count << std::endl;

    }

    return 0;
}