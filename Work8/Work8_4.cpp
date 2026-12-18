#include <iostream>
struct Node { int v; Node* l=nullptr; Node* r=nullptr; explicit Node(int n):v(n){} };
void preorder(Node* n){if(!n)return;std::cout<<n->v<<' ';preorder(n->l);preorder(n->r);} void inorder(Node* n){if(!n)return;inorder(n->l);std::cout<<n->v<<' ';inorder(n->r);} void postorder(Node* n){if(!n)return;postorder(n->l);postorder(n->r);std::cout<<n->v<<' ';} void destroy(Node* n){if(!n)return;destroy(n->l);destroy(n->r);delete n;}
int main(){Node* r=new Node(8);r->l=new Node(3);r->r=new Node(10);r->l->l=new Node(1);r->l->r=new Node(6);std::cout<<"Preorder: ";preorder(r);std::cout<<"\nInorder: ";inorder(r);std::cout<<"\nPostorder: ";postorder(r);std::cout<<'\n';destroy(r);}
