#include <iostream>
using namespace std;
struct Node{ int d; Node* n; Node(int v):d(v),n(NULL){} };
int main(){
    Node* h=new Node(1);
    h->n=new Node(2);
    h->n->n=new Node(3);
    for(Node* p=h;p;p=p->n) cout<<p->d<<" ";
    cout<<endl;
    return 0;
}
