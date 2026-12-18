#include <iostream>
#include <vector>
int main() {
    std::vector<int> values{1, 2, 3};
    for (int value : values) value = 0; // modifies only the local copy
    std::cout << "After int value: ";
    for (int value : values) std::cout << value << ' ';
    for (int& value : values) value = 0; // modifies the vector elements
    std::cout << "\nAfter int& value: ";
    for (int value : values) std::cout << value << ' ';
    std::cout << '\n';
}
