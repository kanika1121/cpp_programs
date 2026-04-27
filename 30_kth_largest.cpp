#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n,k; cin>>n>>k; int a[1000];
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a,a+n,greater<int>());
    cout<<a[k-1]<<endl;
    return 0;
}
