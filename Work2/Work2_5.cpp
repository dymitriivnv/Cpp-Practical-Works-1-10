//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>

void printText(const std::string& text) {
    std::cout << "Text: " << text << '\n';
}

int main() {
    std::string message = "Hello, C++!";

    printText(message);

    return 0;
}
