#include <iostream>
using namespace std;
struct Node{ int d; Node*l,*r; Node(int v):d(v),l(NULL),r(NULL){} };
void inorder(Node* n){ if(!n) return; inorder(n->l); cout<<n->d<<" "; inorder(n->r); }
int main(){
    Node* r=new Node(2);
    r->l=new Node(1); r->r=new Node(3);
    inorder(r); cout<<endl;
    return 0;
}
