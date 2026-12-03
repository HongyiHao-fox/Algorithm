#include <iostream>
#include <string>
#include <limits>

int main() {
    std::string target, line;
    std::cin >> target;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, line);

    if (!line.empty() && line.back() == '\r') line.pop_back();
    for (char& c : target) c = tolower(c);
    for (char& c : line)   c = tolower(c);

    target = " " + target + " ";
    line   = " " + line   + " ";

    int count = 0;
    int first = -1;
    size_t pos = line.find(target);

    while (pos != std::string::npos) {
        if (count == 0) first = (int)pos;
        count++;
        pos = line.find(target, pos + 1);
    }

    if (count == 0) std::cout << -1 << std::endl;
    else            std::cout << count << " " << first << std::endl;
    return 0;
}