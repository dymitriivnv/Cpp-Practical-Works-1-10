//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>

bool isDigit(char c) {
    return c >= '0' && c <= '9';
}

int main() {
    char characters[] = {'0', '9', 'a', '-', ' '};

    for (char c : characters) {
        std::cout << "'" << c << "' -> "
                  << std::boolalpha << isDigit(c) << '\n';
    }

    return 0;
}
