//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>

int main() {
    std::string text = "1234";

    std::size_t position = text.find('|');

    std::string result =
        (position == std::string::npos)
        ? "Delimiter not found"
        : "Delimiter found";

    std::cout << result << '\n';

    if (position != std::string::npos) {
        std::cout << text.substr(0, position) << '\n';
    }

    return 0;
}
