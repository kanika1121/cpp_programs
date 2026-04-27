#include <iostream>
using namespace std;
long long fib(int n){ return n<=1?n:fib(n-1)+fib(n-2); }
int main(){
    int n; cin>>n;
    for(int i=0;i<n;i++) cout<<fib(i)<<" ";
    cout<<endl;
    return 0;
}
