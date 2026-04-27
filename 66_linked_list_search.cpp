#include <iostream>
using namespace std;
struct Node{ int d; Node* n; Node(int v):d(v),n(NULL){} };
int main(){
    Node* h=new Node(1);
    h->n=new Node(2);
    h->n->n=new Node(3);
    int x; cin>>x;
    int pos=1;
    for(Node* p=h;p;p=p->n,pos++){
        if(p->d==x){ cout<<pos<<endl; return 0; }
    }
    cout<<-1<<endl;
    return 0;
}
