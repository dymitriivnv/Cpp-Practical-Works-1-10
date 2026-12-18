//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>

int main() {
    int a, b;

    std::cout << "Enter two integers: ";
    std::cin >> a >> b;

    std::cout << "First number: " << a << '\n';
    std::cout << "Second number: " << b << '\n';
    std::cout << "Sum: " << a + b << '\n';

    if (a == b) {
        std::cout << "The numbers are equal.\n";
    } else {
        std::cout << "The numbers are not equal.\n";
    }

    return 0;
}
