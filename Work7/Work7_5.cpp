#include <iostream>
struct Node { int value; explicit Node(int n) : value(n) {} };
int main() { Node* p = new Node(10); p->value = 20; std::cout << p->value << '\n'; delete p; p = nullptr; std::cout << (p == nullptr) << '\n'; }
