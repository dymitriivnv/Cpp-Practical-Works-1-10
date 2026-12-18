//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>

int main() {
    int a = 2000000000;
    int b = 1000000000;

    long long first = a + b;
    long long second = static_cast<long long>(a) + b;

    std::cout << "First result: " << first << '\n';
    std::cout << "Second result: " << second << '\n';

    return 0;
}
