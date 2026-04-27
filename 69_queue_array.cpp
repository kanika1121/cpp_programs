#include <iostream>
using namespace std;
int main(){
    int q[100],f=0,r=-1;
    q[++r]=10; q[++r]=20;
    cout<<q[f++]<<" "<<q[f]<<endl;
    return 0;
}
