//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>

bool isDigitsOnly(const std::string& text) {
    if (text.empty()) {
        return false;
    }

    for (char c : text) {
        if (c < '0' || c > '9') {
            return false;
        }
    }

    return true;
}

int main() {
    std::string tests[] = {
        "12345",
        "007",
        "12a",
        "",
        "123-"
    };

    for (const std::string& test : tests) {
        std::cout << "\"" << test << "\" -> "
                  << std::boolalpha
                  << isDigitsOnly(test) << '\n';
    }

    return 0;
}
