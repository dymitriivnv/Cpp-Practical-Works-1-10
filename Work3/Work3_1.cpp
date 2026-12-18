//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>

int main() {
    std::string text = "Hello";

    std::cout << "Text: " << text << '\n';
    std::cout << "Length: " << text.length() << '\n';

    for (std::size_t i = 0; i < text.length(); ++i) {
        std::cout << "Index " << i << ": " << text[i] << '\n';
    }

    std::string emptyText;
    std::cout << "Empty string length: " << emptyText.length() << '\n';

    return 0;
}
