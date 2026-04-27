#include <iostream>
using namespace std;
int main(){
    int d[3][3]={{0,1,4},{1,0,2},{4,2,0}};
    for(int k=0;k<3;k++)
        for(int i=0;i<3;i++)
            for(int j=0;j<3;j++)
                d[i][j]=min(d[i][j],d[i][k]+d[k][j]);
    cout<<d[0][2]<<endl;
    return 0;
}
