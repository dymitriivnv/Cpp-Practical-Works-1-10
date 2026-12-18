#include <iostream>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;explicit Node(int n):v(n){}};void ins(Node*&n,int x){if(!n)n=new Node(x);else if(x<n->v)ins(n->l,x);else ins(n->r,x);}bool search(const Node*n,int x){if(!n)return false;if(x==n->v)return true;return x<n->v?search(n->l,x):search(n->r,x);}void del(Node*n){if(!n)return;del(n->l);del(n->r);delete n;}
int main(){Node*r=nullptr;for(int x:{8,3,10,1,6})ins(r,x);std::cout<<search(r,6)<<' '<<search(r,99)<<'\n';del(r);}
