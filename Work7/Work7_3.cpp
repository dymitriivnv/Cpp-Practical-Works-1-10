#include <iostream>
struct Node { int value; explicit Node(int n) : value(n) {} };
int main() { Node first(10); Node second{10}; std::cout << first.value << ' ' << second.value << '\n'; /* Node third = 10; is rejected because constructor is explicit. */ }
