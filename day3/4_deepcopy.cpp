#include<iostream>
using namespace std;


class Student{
    public:
    int* age;

    Student(int age){
        this->age=new int;
        *(this->age)=age;
    }

    Student(Student * other){
        cout<<"copy con"<<endl;
        this->age=new int;
        *(this->age)=*(other->age);
    }

};

int main(){
    Student s1(24);
    cout<<"age:"<<*(s1.age)<<endl;

    Student s2(&s1);
    cout<<"age:"<<*(s2.age)<<endl;

    *(s1.age)=30;

    cout<<"age:" "age of s1:"<<*(s1.age)<<endl;
    cout<<"age:" "age of s2:"<<*(s2.age)<<endl;
    return 0;

}