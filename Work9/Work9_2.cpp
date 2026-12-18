#include <iostream>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;explicit Node(int n):v(n){}}; void insertNode(Node*&n,int x){if(!n)n=new Node(x);else if(x<n->v)insertNode(n->l,x);else insertNode(n->r,x);} void inorder(Node*n){if(!n)return;inorder(n->l);std::cout<<n->v<<' ';inorder(n->r);} void destroy(Node*n){if(!n)return;destroy(n->l);destroy(n->r);delete n;}
int main(){Node*r=nullptr;for(int x:{8,3,10,8})insertNode(r,x);inorder(r);std::cout<<'\n';destroy(r);}
