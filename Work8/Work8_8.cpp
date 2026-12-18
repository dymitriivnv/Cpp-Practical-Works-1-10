#include <iostream>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;}; void destroyTree(Node*n){if(!n)return;destroyTree(n->l);destroyTree(n->r);delete n;}
int main(){Node*root=new Node{8};root->l=new Node{3};root->r=new Node{10};destroyTree(root);root=nullptr;std::cout<<(root==nullptr)<<'\n';}
