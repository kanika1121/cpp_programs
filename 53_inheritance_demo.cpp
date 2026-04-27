#include <iostream>
using namespace std;
class A{ public: void f(){ cout<<"A\n"; } };
class B: public A{ public: void g(){ cout<<"B\n"; } };
int main(){
    B b; b.f(); b.g();
    return 0;
}
