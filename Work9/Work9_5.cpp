#include <iostream>
#include <vector>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;explicit Node(int n):v(n){}};void ins(Node*&n,int x){if(!n)n=new Node(x);else if(x<n->v)ins(n->l,x);else ins(n->r,x);}Node*buildTree(const std::vector<int>&v){Node*r=nullptr;try{for(int x:v)ins(r,x);}catch(...){/* destroy partial tree */throw;}return r;}void del(Node*n){if(!n)return;del(n->l);del(n->r);delete n;}
int main(){auto*r=buildTree({8,3,10,1,6});std::cout<<r->v<<'\n';del(r);}
