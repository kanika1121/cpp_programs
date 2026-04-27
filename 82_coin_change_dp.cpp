#include <iostream>
using namespace std;
int main(){
    int coins[3]={1,2,5},sum=11;
    int dp[100]={0}; dp[0]=1;
    for(int c:coins)
        for(int i=c;i<=sum;i++) dp[i]+=dp[i-c];
    cout<<dp[sum]<<endl;
    return 0;
}
