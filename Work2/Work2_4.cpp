//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>

void changeValue(int& number) {
    number = 100;
    std::cout << "Inside function: " << number << '\n';
}

int main() {
    int value = 10;

    std::cout << "Before function: " << value << '\n';

    changeValue(value);

    std::cout << "After function: " << value << '\n';

    return 0;
}
