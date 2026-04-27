#include <iostream>
using namespace std;
int main(){
    int g[4][4]={{0,1,1,0},{0,0,1,1},{0,0,0,1},{0,0,0,0}};
    int indeg[4]={0};
    for(int i=0;i<4;i++) for(int j=0;j<4;j++) if(g[i][j]) indeg[j]++;
    for(int k=0;k<4;k++){
        for(int i=0;i<4;i++) if(indeg[i]==0){
            cout<<i<<" "; indeg[i]=-1;
            for(int j=0;j<4;j++) if(g[i][j]) indeg[j]--;
            break;
        }
    }
    cout<<endl;
    return 0;
}
