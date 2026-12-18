#include <iostream>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;explicit Node(int n):v(n){}}; void insertNode(Node*&root,int value){if(!root)root=new Node(value);}
int main(){Node*root=nullptr;insertNode(root,8);std::cout<<root->v<<'\n';delete root;}
