#include <iostream>
using namespace std;
int main(){
    int g[3][3]={{0,1,4},{1,0,2},{4,2,0}};
    int d[3]={0,1e9,1e9};
    bool vis[3]={0};
    for(int i=0;i<3;i++){
        int u=-1;
        for(int j=0;j<3;j++) if(!vis[j]&&(u==-1||d[j]<d[u])) u=j;
        vis[u]=1;
        for(int v=0;v<3;v++) if(g[u][v]&&d[v]>d[u]+g[u][v]) d[v]=d[u]+g[u][v];
    }
    cout<<d[2]<<endl;
    return 0;
}
