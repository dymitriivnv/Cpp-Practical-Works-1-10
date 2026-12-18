#include <iostream>
#include <string>
int main() {
    const std::string token = "-123xyz";
    std::size_t processed = 0;
    const int value = std::stoi(token, &processed, 10);
    std::cout << "value=" << value << ", processed=" << processed << '\n';
    std::cout << "&processed takes the address of a variable; a reference parameter (T&) is an alias declared in a function signature.\n";
}
