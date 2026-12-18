#include <iostream>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;explicit Node(int n):v(n){}};void ins(Node*&n,int x){if(!n)n=new Node(x);else if(x<n->v)ins(n->l,x);else ins(n->r,x);}void print(Node*n,int d=0){if(!n)return;print(n->r,d+1);for(int i=0;i<d;++i)std::cout<<"  ";std::cout<<n->v<<'\n';print(n->l,d+1);}void del(Node*n){if(!n)return;del(n->l);del(n->r);delete n;}
int main(){Node*r=nullptr;for(int x:{8,3,10,1,6,14,4,7,13})ins(r,x);print(r);del(r);}
