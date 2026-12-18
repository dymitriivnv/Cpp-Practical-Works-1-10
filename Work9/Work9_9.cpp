#include <algorithm>
#include <iostream>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;explicit Node(int n):v(n){}};void ins(Node*&n,int x){if(!n)n=new Node(x);else if(x<n->v)ins(n->l,x);else ins(n->r,x);}int h(Node*n){return n?1+std::max(h(n->l),h(n->r)):0;}void del(Node*n){if(!n)return;del(n->l);del(n->r);delete n;}void test(const char*name,const int*a,int count){Node*r=nullptr;for(int i=0;i<count;++i)ins(r,a[i]);std::cout<<name<<" height="<<h(r)<<'\n';del(r);}
int main(){int a[]{4,2,6,1,3,5,7},b[]{1,2,3,4,5,6,7},c[]{7,6,5,4,3,2,1};test("balanced-like",a,7);test("ascending",b,7);test("descending",c,7);}
