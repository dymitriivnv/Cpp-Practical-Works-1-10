//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>

int main() {
    std::string tests[] = {
        "12|34",
        "1234",
        "|1234",
        "1234|"
    };

    for (const std::string& text : tests) {
        std::size_t position = text.find('|');

        std::cout << "Text: \"" << text << "\"\n";

        if (position == std::string::npos) {
            std::cout << "Delimiter not found.\n";
        } else {
            std::cout << "Delimiter position: " << position << '\n';
        }

        std::cout << '\n';
    }

    return 0;
}
