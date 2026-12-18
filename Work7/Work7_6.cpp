#include <iostream>
struct Node { int value; explicit Node(int n) : value(n) {} };
void createNodeA(Node* root, int value) { root = new Node(value); std::cout << "A inside: " << root->value << '\n'; delete root; }
void createNodeB(Node*& root, int value) { root = new Node(value); }
int main() { Node* a = nullptr; createNodeA(a, 5); std::cout << "A outside is null: " << (a == nullptr) << '\n'; Node* b = nullptr; createNodeB(b, 7); std::cout << "B outside: " << b->value << '\n'; delete b; b = nullptr; }
