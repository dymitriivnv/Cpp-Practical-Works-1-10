#include <iostream>
struct Node { int value; Node* left; Node* right; explicit Node(int number) : value(number), left(nullptr), right(nullptr) {} };
int main() { Node root(8); std::cout << root.value << ' ' << (root.left == nullptr) << ' ' << (root.right == nullptr) << '\n'; }
