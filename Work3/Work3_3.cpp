//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>

int main() {
    std::string text = "12|-7|+5";

    std::size_t start = 0;
    std::size_t delimiter;

    while ((delimiter = text.find('|', start)) != std::string::npos) {
        std::string token = text.substr(start, delimiter - start);
        std::cout << "Token: " << token << '\n';

        start = delimiter + 1;
    }

    std::string lastToken = text.substr(start);
    std::cout << "Token: " << lastToken << '\n';

    return 0;
}
