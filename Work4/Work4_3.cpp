#include <iostream>
#include <vector>
long long sumValues(const std::vector<int>& values) {
    long long sum = 0;
    for (int value : values) sum += value;
    return sum;
}
std::size_t countNegative(const std::vector<int>& values) {
    std::size_t count = 0;
    for (int value : values) if (value < 0) ++count;
    return count;
}
int main() {
    const std::vector<int> values{4, -2, 7, -1};
    const std::vector<int> empty;
    std::cout << "sum=" << sumValues(values) << ", negatives=" << countNegative(values) << '\n';
    std::cout << "empty sum=" << sumValues(empty) << ", negatives=" << countNegative(empty) << '\n';
}
