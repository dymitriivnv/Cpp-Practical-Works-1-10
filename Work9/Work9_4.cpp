#include <iostream>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;explicit Node(int n):v(n){}};void ins(Node*&n,int x){if(!n)n=new Node(x);else if(x<n->v)ins(n->l,x);else ins(n->r,x);}void in(Node*n){if(!n)return;in(n->l);std::cout<<n->v<<' ';in(n->r);}void del(Node*n){if(!n)return;del(n->l);del(n->r);delete n;}
int main(){Node*r=nullptr;for(int x:{8,3,10,1,6,14,4,7,13,8})ins(r,x);in(r);std::cout<<'\n';del(r);}
