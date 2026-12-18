#include <iostream>
#include <stdexcept>
long long sumTo(int n) { if (n < 0) throw std::runtime_error("n must not be negative"); if (n > 100) throw std::runtime_error("n must be <= 100"); if (n == 0) return 0; return n + sumTo(n - 1); }
int main() { try { int n; std::cout << "n: "; std::cin >> n; std::cout << sumTo(n) << '\n'; } catch (const std::exception& e) { std::cerr << e.what() << '\n'; return 1; } }
