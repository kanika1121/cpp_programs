#include <iostream>
using namespace std;
int main(){
    int n; cin>>n; int a[1000];
    int mx=0;
    for(int i=0;i<n;i++){ cin>>a[i]; mx=max(mx,a[i]); }
    int c[1001]={0};
    for(int i=0;i<n;i++) c[a[i]]++;
    int k=0;
    for(int i=0;i<=mx;i++)
        while(c[i]--) a[k++]=i;
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<endl;
    return 0;
}
