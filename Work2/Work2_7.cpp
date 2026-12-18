//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>

// Contract:
// Input: any character.
// Output: true if c is a digit from '0' to '9'.
// Does not modify the input.
bool isDigit(char c) {
    return c >= '0' && c <= '9';
}

// Contract:
// Input: a valid std::string object.
// Output: prints the text to the console.
// Does not modify the string.
void printText(const std::string& text) {
    std::cout << text << '\n';
}

// Contract:
// Input: a string.
// Output: true if it is non-empty and contains only digits.
// Does not modify the string.
bool isDigitsOnly(const std::string& text) {
    if (text.empty()) {
        return false;
    }

    for (char c : text) {
        if (!isDigit(c)) {
            return false;
        }
    }

    return true;
}

int main() {
    char c = '7';
    std::string message = "12345";

    std::cout << "isDigit: "
              << std::boolalpha << isDigit(c) << '\n';

    std::cout << "printText: ";
    printText(message);

    std::cout << "isDigitsOnly: "
              << isDigitsOnly(message) << '\n';

    return 0;
}
