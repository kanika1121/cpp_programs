#include <iostream>
#include <queue>
using namespace std;
int main(){
    int n=5;
    int g[5][5]={{0,1,1,0,0},{1,0,0,1,0},{1,0,0,0,1},{0,1,0,0,0},{0,0,1,0,0}};
    bool vis[5]={0};
    queue<int> q; q.push(0); vis[0]=1;
    while(!q.empty()){
        int u=q.front(); q.pop();
        cout<<u<<" ";
        for(int v=0;v<n;v++) if(g[u][v]&&!vis[v]){ vis[v]=1; q.push(v); }
    }
    cout<<endl;
    return 0;
}
