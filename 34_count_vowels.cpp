#include <iostream>
using namespace std;
int main(){
    string s; getline(cin,s);
    int c=0;
    for(char ch:s){
        char x=tolower(ch);
        if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u') c++;
    }
    cout<<c<<endl;
    return 0;
}
