#include <iostream>
using namespace std;
class A{
public:
    static int cnt;
    A(){ cnt++; }
};
int A::cnt=0;
int main(){
    A a,b,c;
    cout<<A::cnt<<endl;
    return 0;
}
