#include <iostream>
#include <algorithm>
using namespace std;
struct E{int u,v,w;};
int p[10];
int find(int x){ return p[x]==x?x:p[x]=find(p[x]); }
int main(){
    E e[3]={{0,1,1},{1,2,2},{0,2,3}};
    for(int i=0;i<3;i++) p[i]=i;
    sort(e,e+3,[](E a,E b){return a.w<b.w;});
    int cost=0;
    for(auto &ed:e){
        int a=find(ed.u),b=find(ed.v);
        if(a!=b){ cost+=ed.w; p[a]=b; }
    }
    cout<<cost<<endl;
    return 0;
}
