//
// Created by M Dymitri Ivanov on 18/12/2026.
//

#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> splitTokens(const std::string& text) {
    std::vector<std::string> tokens;

    if (text.empty()) {
        return tokens;
    }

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
    std::string emptyFile = "";
    std::string emptyToken = "|";

    std::vector<std::string> tokens1 = splitTokens(emptyFile);
    std::vector<std::string> tokens2 = splitTokens(emptyToken);

    std::cout << "Empty file token count: "
              << tokens1.size() << '\n';

    std::cout << "Input \"|\" token count: "
              << tokens2.size() << '\n';

    for (std::size_t i = 0; i < tokens2.size(); ++i) {
        std::cout << "Token " << i + 1 << ": \""
                  << tokens2[i] << "\"\n";
    }

    return 0;
}
