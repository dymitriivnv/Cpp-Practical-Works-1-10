//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> splitTokens(const std::string& text) {
    std::vector<std::string> tokens;

    std::size_t start = 0;
    std::size_t position;

    while ((position = text.find('|', start)) != std::string::npos) {
        tokens.push_back(text.substr(start, position - start));
        start = position + 1;
    }

    tokens.push_back(text.substr(start));

    return tokens;
}

int main() {
    std::string tests[] = {
        "10|20|30",
        "10",
        "|10",
        "10|",
        "10||20",
        "|"
    };

    for (const std::string& text : tests) {
        std::vector<std::string> tokens = splitTokens(text);

        std::cout << "Input: \"" << text << "\"\n";
        std::cout << "Number of tokens: " << tokens.size() << '\n';

        for (std::size_t i = 0; i < tokens.size(); ++i) {
            std::cout << "Token " << i + 1
                      << " (position " << i << "): \""
                      << tokens[i] << "\"\n";
        }

        std::cout << '\n';
    }

    return 0;
}
