#include <iostream>
#include <string>
#include <vector>
std::vector<std::string> makeValues() { return {"alpha", "beta", "gamma"}; }
int main() {
    std::vector<std::string> values = makeValues();
    for (const auto& value : values) std::cout << value << '\n';
    std::cout << "Returning by value does not require an element-by-element copy on every call: copy elision (including NRVO) and move semantics can avoid or reduce copying.\n";
}
