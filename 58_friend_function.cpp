#include <iostream>
using namespace std;
class A{
    int x;
public:
    A(int v):x(v){}
    friend int getX(A);
};
int getX(A a){ return a.x; }
int main(){
    A a(5); cout<<getX(a)<<endl;
    return 0;
}
