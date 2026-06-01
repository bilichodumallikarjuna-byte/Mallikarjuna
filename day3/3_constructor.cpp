#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int age;

    Student(string name,int age){
        this->name=name;
        this->age=age;
        cout<<"para:"<<endl;
    }
    Student(){
        this->name="unkown";
        this->age=0;
        cout<<"default"<<endl;
    }
};

int main(){
    Student s1("malli",19);
    cout<<"name:"<<s1.name<<endl;
    cout<<"age:"<<s1.age<<endl;


    Student s2;
    cout<<"name:"<<endl;
    cout<<"age:"<<endl;


    return 0;
    
}