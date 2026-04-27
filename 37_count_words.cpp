#include <iostream>
using namespace std;
int main(){
    string s; getline(cin,s);
    int cnt=0;
    for(int i=0;i<s.size();i++)
        if((i==0 && s[i]!=' ') || (i>0 && s[i]!=' ' && s[i-1]==' ')) cnt++;
    cout<<cnt<<endl;
    return 0;
}
