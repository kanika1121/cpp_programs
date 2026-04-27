#include <iostream>
using namespace std;
int main(){
    int w[3]={1,3,4},v[3]={15,20,30},W=4,n=3;
    int dp[10][10]={0};
    for(int i=1;i<=n;i++)
        for(int j=1;j<=W;j++)
            dp[i][j]=(w[i-1]<=j)?max(dp[i-1][j],v[i-1]+dp[i-1][j-w[i-1]]):dp[i-1][j];
    cout<<dp[n][W]<<endl;
    return 0;
}
