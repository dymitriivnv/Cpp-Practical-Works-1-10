#include <iostream>
struct Node { int value; Node* left; Node* right; explicit Node(int n) : value(n), left(nullptr), right(nullptr) {} };
int main() { Node* root = new Node(8); root->left = new Node(3); root->right = new Node(10); std::cout << root->value << ' ' << root->left->value << ' ' << root->right->value << '\n'; delete root->left; delete root->right; delete root; }
