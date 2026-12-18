#include <iostream>
int sumTo(int n) { std::cout << "enter " << n << '\n'; if (n == 0) return 0; int result = n + sumTo(n-1); std::cout << "return " << n << ": " << result << '\n'; return result; }
int main() { std::cout << "Final: " << sumTo(4) << '\n'; }
