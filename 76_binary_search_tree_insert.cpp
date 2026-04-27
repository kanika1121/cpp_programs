#include <iostream>
using namespace std;
struct Node{ int d; Node*l,*r; Node(int v):d(v),l(NULL),r(NULL){} };
Node* ins(Node* r,int x){
    if(!r) return new Node(x);
    if(x<r->d) r->l=ins(r->l,x);
    else r->r=ins(r->r,x);
    return r;
}
void inorder(Node* r){ if(!r) return; inorder(r->l); cout<<r->d<<" "; inorder(r->r); }
int main(){
    Node* r=NULL;
    r=ins(r,2); r=ins(r,1); r=ins(r,3);
    inorder(r); cout<<endl;
    return 0;
}
