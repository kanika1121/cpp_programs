#include <iostream>
using namespace std;
struct Node{ int d; Node* n; Node(int v):d(v),n(NULL){} };
int main(){
    Node* h=new Node(2);
    Node* p=new Node(1);
    p->n=h; h=p;
    for(Node* t=h;t;t=t->n) cout<<t->d<<" ";
    cout<<endl;
    return 0;
}
