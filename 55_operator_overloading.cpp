#include <iostream>
using namespace std;
class Complex{
public:
    int r,i;
    Complex(int r=0,int i=0):r(r),i(i){}
    Complex operator+(const Complex& o){ return Complex(r+o.r,i+o.i); }
};
int main(){
    Complex a(1,2),b(3,4);
    Complex c=a+b;
    cout<<c.r<<"+"<<c.i<<"i\n";
    return 0;
}
