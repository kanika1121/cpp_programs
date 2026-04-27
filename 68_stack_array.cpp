#include <iostream>
using namespace std;
int main(){
    int st[100],top=-1;
    st[++top]=10; st[++top]=20;
    cout<<st[top--]<<" ";
    cout<<st[top]<<endl;
    return 0;
}
