#include <iostream>
using namespace std;
int main(){
    string s; getline(cin,s),t="";
    for(char c:s) if(c!=' ') t+=c;
    cout<<t<<endl;
    return 0;
}
