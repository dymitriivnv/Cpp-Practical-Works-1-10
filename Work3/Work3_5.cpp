//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>

int main() {
    std::string text = "10|20|30|40";

    std::size_t position = 0;

    while ((position = text.find('|', position)) != std::string::npos) {
        std::cout << "Delimiter at position: " << position << '\n';
        ++position;
    }

    return 0;
}
