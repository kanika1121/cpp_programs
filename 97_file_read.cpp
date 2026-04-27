#include <fstream>
#include <iostream>
using namespace std;
int main(){
    ifstream f("out.txt");
    string s; getline(f,s);
    cout<<s<<endl;
    f.close();
    return 0;
}
