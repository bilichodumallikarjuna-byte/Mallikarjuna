#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int age;

    Student(){
        this->name="unkown";
        this->age=19;
        cout<<"default constructor called:"<<endl;
    }
};

int main(){
    Student s1;
    cout<<"name:"<<s1.name<<endl;
    cout<<"age:"<<s1.age<<endl;
    return 0;
    
}