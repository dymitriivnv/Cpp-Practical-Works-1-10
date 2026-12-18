#include <iostream>
#include <limits>
#include <string>
int main() {
    const std::string tests{std::to_string(std::numeric_limits<int>::min()) + " " + std::to_string(std::numeric_limits<int>::max()) + " 2147483648 -2147483649"};
    std::cout << "Test text: " << tests << '\n';
    std::cout << "INT_MIN=" << std::numeric_limits<int>::min() << ", INT_MAX=" << std::numeric_limits<int>::max() << '\n';
    std::cout << "Out-of-range test values are represented as text; no int overflow is used to create them.\n";
}
