#include <iostream>
#include <cstddef>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;}; std::size_t countNodes(const Node* n){return n?1+countNodes(n->l)+countNodes(n->r):0;}
int main(){Node a{1},b{2},c{3};a.l=&b;a.r=&c;std::cout<<"empty="<<countNodes(nullptr)<<", one="<<countNodes(&b)<<", three="<<countNodes(&a)<<'\n';}
