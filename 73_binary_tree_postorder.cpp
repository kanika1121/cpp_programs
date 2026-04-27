#include <iostream>
using namespace std;
struct Node{ int d; Node*l,*r; Node(int v):d(v),l(NULL),r(NULL){} };
void post(Node* n){ if(!n) return; post(n->l); post(n->r); cout<<n->d<<" "; }
int main(){
    Node* r=new Node(2);
    r->l=new Node(1); r->r=new Node(3);
    post(r); cout<<endl;
    return 0;
}
