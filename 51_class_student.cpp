#include <iostream>
using namespace std;
class Student{
    int id; string name;
public:
    void input(){ cin>>id>>name; }
    void display(){ cout<<id<<" "<<name<<endl; }
};
int main(){
    Student s; s.input(); s.display();
    return 0;
}
