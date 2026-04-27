#include <iostream>
using namespace std;
int gcd(int a,int b){ return b?gcd(b,a%b):a; }
int main(){
    int a,b; cin>>a>>b;
    int g=gcd(a,b);
    long long l=1LL*a/g*b;
    cout<<g<<" "<<l<<endl;
    return 0;
}
