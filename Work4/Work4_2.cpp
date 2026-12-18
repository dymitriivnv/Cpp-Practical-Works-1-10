#include <iostream>
#include <vector>
int main() {
    const std::vector<int> values{10, 20, 30, 40};
    std::cout << "Index loop:\n";
    for (std::size_t i = 0; i < values.size(); ++i) std::cout << i << ": " << values[i] << '\n';
    std::cout << "Range-based loop:\n";
    for (int value : values) std::cout << value << '\n';
    std::cout << "An index is needed when position/index itself is required.\n";
}
