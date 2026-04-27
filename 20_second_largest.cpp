#include <iostream>
using namespace std;
int main(){
    int n; cin>>n;
    int a[1000];
    for(int i=0;i<n;i++) cin>>a[i];
    int mx1=INT_MIN,mx2=INT_MIN;
    for(int i=0;i<n;i++){
        if(a[i]>mx1){ mx2=mx1; mx1=a[i]; }
        else if(a[i]>mx2 && a[i]!=mx1) mx2=a[i];
    }
    cout<<mx2<<endl;
    return 0;
}
