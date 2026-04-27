#include <iostream>
using namespace std;
int p[10];
int find(int x){ return p[x]==x?x:p[x]=find(p[x]); }
void unite(int a,int b){ a=find(a); b=find(b); if(a!=b) p[a]=b; }
int main(){
    for(int i=0;i<5;i++) p[i]=i;
    unite(1,2); unite(3,4);
    cout<<(find(1)==find(2))<<endl;
    return 0;
}
