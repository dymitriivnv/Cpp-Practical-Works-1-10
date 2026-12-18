#include <iostream>
#include <stdexcept>
void checkNonNegative(int value) { if (value < 0) throw std::runtime_error("negative value is not allowed"); }
int main() {
    int value{}; std::cout << "Enter integer: "; if (!(std::cin >> value)) return 1;
    try { checkNonNegative(value); std::cout << "Accepted\n"; }
    catch (const std::runtime_error& error) { std::cerr << error.what() << '\n'; return 1; }
}
