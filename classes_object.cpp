#include <iostream>
using namespace std;

class Student{
    public:
    string name;
    int rollno;
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Roll No: "<<rollno<<endl;
    }
};

int main(){
    Student s1;
    s1.name="ABC";
    s1.rollno=101;
    Student *s2;
    s2->name="XYZ";
    s2->rollno=102;    
    s1.display();
    s2->display();
}