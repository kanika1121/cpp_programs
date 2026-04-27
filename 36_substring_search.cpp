#include <iostream>
using namespace std;
int main(){
    string s,sub; cin>>s>>sub;
    cout<<(s.find(sub)!=string::npos?"Found":"Not Found")<<endl;
    return 0;
}
