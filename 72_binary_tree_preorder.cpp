#include <iostream>
using namespace std;
struct Node{ int d; Node*l,*r; Node(int v):d(v),l(NULL),r(NULL){} };
void pre(Node* n){ if(!n) return; cout<<n->d<<" "; pre(n->l); pre(n->r); }
int main(){
    Node* r=new Node(2);
    r->l=new Node(1); r->r=new Node(3);
    pre(r); cout<<endl;
    return 0;
}
