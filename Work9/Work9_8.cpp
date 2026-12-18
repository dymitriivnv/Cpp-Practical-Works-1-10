#include <algorithm>
#include <iostream>
#include <vector>
struct Node{int v;Node*l=nullptr;Node*r=nullptr;explicit Node(int n):v(n){}};void ins(Node*&n,int x){if(!n)n=new Node(x);else if(x<n->v)ins(n->l,x);else ins(n->r,x);}void inorder(Node*n,std::vector<int>&v){if(!n)return;inorder(n->l,v);v.push_back(n->v);inorder(n->r,v);}void del(Node*n){if(!n)return;del(n->l);del(n->r);delete n;}
int main(){Node*r=nullptr;for(int x:{8,3,10,1,6,14,4,7,13,8})ins(r,x);std::vector<int>v;inorder(r,v);std::cout<<std::is_sorted(v.begin(),v.end())<<" (nondecreasing)\n";del(r);}
