#include <iostream>
using namespace std;
class Shape{
public:
    virtual double area()=0;
};
class Square: public Shape{
    double a;
public:
    Square(double x):a(x){}
    double area(){ return a*a; }
};
int main(){
    Shape* s=new Square(5);
    cout<<s->area()<<endl;
    delete s;
    return 0;
}
