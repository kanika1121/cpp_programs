#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n,x; cin>>n;
    int a[1000];
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    cin>>x;
    int l=0,r=n-1;
    while(l<=r){
        int m=(l+r)/2;
        if(a[m]==x){ cout<<m<<endl; return 0; }
        else if(a[m]<x) l=m+1;
        else r=m-1;
    }
    cout<<-1<<endl;
    return 0;
}
