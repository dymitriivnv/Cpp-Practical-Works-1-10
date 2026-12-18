//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>

int main() {
    int count;
    long long sum = 0;
    int negativeCount = 0;
    int zeroCount = 0;

    std::cout << "Enter the number of elements: ";
    std::cin >> count;

    if (count < 0) {
        std::cout << "Invalid count.\n";
        return 1;
    }

    for (int i = 0; i < count; ++i) {
        int number;

        std::cout << "Enter number " << i + 1 << ": ";
        std::cin >> number;

        sum += number;

        if (number < 0) {
            ++negativeCount;
        } else if (number == 0) {
            ++zeroCount;
        }
    }

    std::cout << "Sum: " << sum << '\n';
    std::cout << "Negative numbers: " << negativeCount << '\n';
    std::cout << "Zero numbers: " << zeroCount << '\n';

    return 0;
}
