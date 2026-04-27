#include <iostream>
using namespace std;
long long fact(int n){ return n<=1?1:1LL*n*fact(n-1); }
int main(){
    int n; cin>>n;
    cout<<fact(n)<<endl;
    return 0;
}
