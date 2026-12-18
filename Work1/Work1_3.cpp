
#include <iostream>

int main() {
    char character;

    std::cout << "Enter a character: ";
    std::cin >> character;

    if (character >= '0' && character <= '9') {
        std::cout << "The character is a digit.\n";
    } else if (character == '+') {
        std::cout << "The character is a plus sign.\n";
    } else if (character == '-') {
        std::cout << "The character is a minus sign.\n";
    } else {
        std::cout << "The character is other.\n";
    }

    return 0;
}
