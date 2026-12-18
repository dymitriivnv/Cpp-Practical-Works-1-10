//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>

int main() {
    int elementNumber = 3;

    std::string message =
        "Error in element number " +
        std::to_string(elementNumber);

    std::cout << message << '\n';

    return 0;
}
