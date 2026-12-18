//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <limits>

int main() {
    int a = 2000000000;
    int b = 1000000000;

    long long safeSum = static_cast<long long>(a) + b;

    std::cout << "INT_MAX: " << std::numeric_limits<int>::max() << '\n';
    std::cout << "INT_MIN: " << std::numeric_limits<int>::min() << '\n';
    std::cout << "Safe sum: " << safeSum << '\n';

    if (safeSum > std::numeric_limits<int>::max()) {
        std::cout << "The sum exceeds INT_MAX.\n";
    } else if (safeSum < std::numeric_limits<int>::min()) {
        std::cout << "The sum is below INT_MIN.\n";
    } else {
        std::cout << "The sum fits in int.\n";
    }

    return 0;
}
