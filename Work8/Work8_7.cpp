#include <algorithm>
#include <iostream>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;}; int height(const Node*n){return n?1+std::max(height(n->l),height(n->r)):0;}
int main(){Node a{8},b{3},c{10},d{1};a.l=&b;a.r=&c;b.l=&d;std::cout<<"empty="<<height(nullptr)<<", one="<<height(&d)<<", tree="<<height(&a)<<'\n';}
