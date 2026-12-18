#include <iostream>
struct Node { int value; };
int main() { Node item{25}; Node* pointer = &item; std::cout << pointer->value << ' ' << (*pointer).value << '\n'; }
