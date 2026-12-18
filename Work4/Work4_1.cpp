#include <iostream>
#include <vector>
int main() {
    int count{};
    std::cout << "Number of elements: ";
    if (!(std::cin >> count) || count < 0) { std::cerr << "Invalid count\n"; return 1; }
    std::vector<int> values;
    for (int i = 0; i < count; ++i) {
        int value{};
        if (!(std::cin >> value)) { std::cerr << "Invalid integer input\n"; return 1; }
        values.push_back(value);
    }
    std::cout << "Vector size: " << values.size() << '\n';
}
