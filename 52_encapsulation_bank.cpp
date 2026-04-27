#include <iostream>
using namespace std;
class Bank{
    double bal;
public:
    Bank():bal(0){}
    void deposit(double x){ if(x>0) bal+=x; }
    void withdraw(double x){ if(x<=bal) bal-=x; }
    void show(){ cout<<bal<<endl; }
};
int main(){
    Bank b; b.deposit(1000); b.withdraw(200); b.show();
    return 0;
}
