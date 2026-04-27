#include <iostream>
using namespace std;
struct Node{ int d; Node*l,*r; Node(int v):d(v),l(NULL),r(NULL){} };
Node* ins(Node* r,int x){
    if(!r) return new Node(x);
    if(x<r->d) r->l=ins(r->l,x);
    else r->r=ins(r->r,x);
    return r;
}
bool find(Node* r,int x){
    if(!r) return false;
    if(r->d==x) return true;
    if(x<r->d) return find(r->l,x);
    return find(r->r,x);
}
int main(){
    Node* r=NULL;
    r=ins(r,2); r=ins(r,1); r=ins(r,3);
    cout<<(find(r,3)?"Found":"Not")<<endl;
    return 0;
}
