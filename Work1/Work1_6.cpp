//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>

int main() {
    int number;
    long long sum = 0;

    std::cout << "Enter integers (0 to stop):\n";

    while (true) {
        std::cin >> number;

        if (number == 0) {
            break;
        }

        sum += number;
    }

    std::cout << "Sum: " << sum << '\n';

    return 0;
}
