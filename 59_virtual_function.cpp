#include <iostream>
using namespace std;
class Base{
public:
    virtual void show(){ cout<<"Base\n"; }
};
class Derived: public Base{
public:
    void show() override{ cout<<"Derived\n"; }
};
int main(){
    Base* b=new Derived();
    b->show();
    delete b;
    return 0;
}
