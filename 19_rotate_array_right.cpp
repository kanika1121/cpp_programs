#include <iostream>
using namespace std;
int main(){
    int n,k; cin>>n>>k;
    int a[1000];
    for(int i=0;i<n;i++) cin>>a[i];
    k%=n;
    int b[1000];
    for(int i=0;i<n;i++) b[(i+k)%n]=a[i];
    for(int i=0;i<n;i++) cout<<b[i]<<" ";
    cout<<endl;
    return 0;
}
