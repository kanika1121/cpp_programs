#include <iostream>
using namespace std;
struct Node{ int d; Node* n; Node(int v):d(v),n(NULL){} };
int main(){
    Node* h=new Node(1);
    h->n=new Node(2);
    h->n->n=new Node(3);
    Node* p=h;
    while(p->n->n) p=p->n;
    delete p->n; p->n=NULL;
    for(Node* t=h;t;t=t->n) cout<<t->d<<" ";
    cout<<endl;
    return 0;
}
