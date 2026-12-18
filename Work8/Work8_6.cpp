#include <iostream>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;}; long long sumSubtree(const Node*n){if(!n)return 0;return static_cast<long long>(n->v)+sumSubtree(n->l)+sumSubtree(n->r);}
int main(){Node a{8},b{3},c{10};a.l=&b;a.r=&c;std::cout<<sumSubtree(&a)<<'\n';}
