#include <iostream>
using namespace std;
int main(){
    string a="abcde",b="ace";
    int n=a.size(),m=b.size();
    int dp[10][10]={0};
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++)
            dp[i][j]=(a[i-1]==b[j-1])?1+dp[i-1][j-1]:max(dp[i-1][j],dp[i][j-1]);
    cout<<dp[n][m]<<endl;
    return 0;
}
