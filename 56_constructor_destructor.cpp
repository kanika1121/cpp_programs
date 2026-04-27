#include <iostream>
using namespace std;
class Test{
public:
    Test(){ cout<<"Construct\n"; }
    ~Test(){ cout<<"Destruct\n"; }
};
int main(){
    Test t;
    return 0;
}
