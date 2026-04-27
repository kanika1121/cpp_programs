#include <iostream>
using namespace std;
struct Node{ int d; Node*l,*r; Node(int v):d(v),l(NULL),r(NULL){} };
int leaves(Node* r){
    if(!r) return 0;
    if(!r->l && !r->r) return 1;
    return leaves(r->l)+leaves(r->r);
}
int main(){
    Node* r=new Node(1);
    r->l=new Node(2); r->r=new Node(3);
    cout<<leaves(r)<<endl;
    return 0;
}
