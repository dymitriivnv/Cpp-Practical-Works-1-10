#include <iostream>
#include <string>
#include <vector>
int main() {
    const std::vector<std::string> samples{"123", "-42", "+17", "0012", "12abc", "abc"};
    for (const auto& token : samples) {
        try { std::size_t processed = 0; int value = std::stoi(token, &processed, 10);
            std::cout << token << " -> value=" << value << ", processed=" << processed << '\n';
        } catch (const std::exception& error) { std::cout << token << " -> error: " << error.what() << '\n'; }
    }
}
