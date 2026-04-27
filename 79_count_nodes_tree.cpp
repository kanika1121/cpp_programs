#include <iostream>
using namespace std;
struct Node{ int d; Node*l,*r; Node(int v):d(v),l(NULL),r(NULL){} };
int cnt(Node* r){ return r?1+cnt(r->l)+cnt(r->r):0; }
int main(){
    Node* r=new Node(1);
    r->l=new Node(2); r->r=new Node(3);
    cout<<cnt(r)<<endl;
    return 0;
}
