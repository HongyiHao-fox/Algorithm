#include <iostream>
#include <string>
#include <vector>

int main() {
    int n;
    std::cin >> n;

    // Store the decoded pixels in row-by-row form.
    std::vector<std::string> image(n, std::string(n, '0'));
    int position = 0;
    char pixel = '0';

    // Read each run length until the end of input.
    int run_length;
    while (std::cin >> run_length) {
        for (int i = 0; i < run_length; i++) {
            // TODO: Store pixel at image[position / n][position % n].
            // TODO: Advance position.
        }

        // The next run represents the other pixel value.
        pixel = (pixel == '0') ? '1' : '0';
    }

    // Print the decoded image one row at a time.
    for (const std::string& row : image) {
        std::cout << row << '\n';
    }

    return 0;
}