#include <iostream>
using namespace std;
int g[5][5]={{0,1,1,0,0},{1,0,0,1,0},{1,0,0,0,1},{0,1,0,0,0},{0,0,1,0,0}};
bool vis[5];
void dfs(int u){
    vis[u]=1; cout<<u<<" ";
    for(int v=0;v<5;v++) if(g[u][v]&&!vis[v]) dfs(v);
}
int main(){
    dfs(0); cout<<endl;
    return 0;
}
