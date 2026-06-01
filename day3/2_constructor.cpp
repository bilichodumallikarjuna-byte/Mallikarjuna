#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int age;

    Student(string name,int age){
        this->name=name;
        this->age=age;
        cout<<"default:"<<endl;
    }
};

int main(){
    Student s1("malli",19);
    cout<<"name:"<<s1.name<<endl;
    cout<<"age:"<<s1.age<<endl;

    return 0;
    
}