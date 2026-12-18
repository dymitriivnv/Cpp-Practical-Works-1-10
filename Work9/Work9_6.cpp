#include <iostream>
#include <stdexcept>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;explicit Node(int n):v(n){}};void del(Node*n){if(!n)return;del(n->l);del(n->r);delete n;}void ins(Node*&n,int x){if(!n)n=new Node(x);else if(x<n->v)ins(n->l,x);else ins(n->r,x);}Node*buildTree(const int*a,std::size_t count){Node*r=nullptr;try{for(std::size_t i=0;i<count;++i)ins(r,a[i]);}catch(...){del(r);throw;}return r;}
int main(){int a[]{8,3,10,1};Node*r=buildTree(a,4);std::cout<<r->v<<'\n';del(r);}
