#include <fstream>
using namespace std;
int main(){
    ofstream f("out.txt");
    f<<"Hello File";
    f.close();
    return 0;
}
