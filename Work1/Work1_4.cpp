//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>

int main() {
    char c;

    std::cout << "Enter a character: ";
    std::cin >> c;

    std::cout << std::boolalpha;

    std::cout << "A (not a digit): "
              << (c < '0' || c > '9') << '\n';

    std::cout << "B (is a digit): "
              << (c >= '0' && c <= '9') << '\n';

    std::cout << "C (impossible condition): "
              << (c < '0' && c > '9') << '\n';

    return 0;
}
