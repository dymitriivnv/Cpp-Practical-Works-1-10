#include <iostream>
#include <string>
#include <vector>
std::vector<std::string> splitTokens(const std::string& data) {
    std::vector<std::string> result;
    if (data.empty()) return result;
    std::size_t start = 0;
    while (true) {
        const std::size_t delimiter = data.find('|', start);
        if (delimiter == std::string::npos) { result.push_back(data.substr(start)); break; }
        result.push_back(data.substr(start, delimiter - start));
        start = delimiter + 1;
    }
    return result;
}
int main() {
    for (const std::string input : {std::string("1||2|"), std::string("")}) {
        const auto tokens = splitTokens(input);
        std::cout << "Input [" << input << "] -> " << tokens.size() << " tokens\n";
        for (const auto& token : tokens) std::cout << '[' << token << "]\n";
    }
}
