//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>

int findMax(int a, int b) {
    if (a > b) {
        return a;
    }

    return b;
}

int main() {
    int a, b;

    std::cout << "Enter two integers: ";
    std::cin >> a >> b;

    std::cout << "Maximum: " << findMax(a, b) << '\n';

    return 0;
}
