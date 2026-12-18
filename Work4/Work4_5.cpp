#include <iostream>
#include <vector>
std::vector<int> positiveValues(const std::vector<int>& values) {
    std::vector<int> result;
    for (int value : values) if (value > 0) result.push_back(value);
    return result;
}
int main() {
    const std::vector<int> values{-3, 5, 0, 2, -1, 8};
    const auto positives = positiveValues(values);
    for (int value : positives) std::cout << value << ' ';
    std::cout << '\n';
}
