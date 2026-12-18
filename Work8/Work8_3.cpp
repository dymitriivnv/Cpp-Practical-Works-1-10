#include <iostream>
struct Node { int value; Node* left=nullptr; Node* right=nullptr; explicit Node(int n):value(n){} };
int main() { Node* root=new Node(8); root->left=new Node(3); root->right=new Node(10); root->left->left=new Node(1); root->left->right=new Node(6); std::cout << "Tree root=" << root->value << ", left=" << root->left->value << ", right=" << root->right->value << '\n'; delete root->left->left; delete root->left->right; delete root->left; delete root->right; delete root; }
