#include<iostream>
#include<string>
using namespace std;

//class
class student{
    public:
        // state
        string name;
        int age;
        int usn;


        //behaviour
        void isSleeping(){
            cout<<name<<" is sleeping."<<endl;
        }
};
int main(){
    //object--->object will take memory,it is an instance of aclass
    student s1,s2,s3;

    s1.name = "john";
    s1.age = 23;
    s1.usn = 123;

    cout<< "student 1 details: "<<endl;
    cout<< "name: "<< s1.name<<endl;
    cout<< "age: "<< s1.age<<endl;
    cout<< "usn: "<<s1.usn<<endl;
    s1.isSleeping();

    s2.name = "malli";
    s2.age = 19;
    s2.usn = 29;

    cout<< "student 2 details: "<<endl;
    cout<< "name: "<< s2.name<<endl;
    cout<< "age: "<< s2.age<<endl;
    cout<< "usn: "<<s2.usn<<endl;
    s2.isSleeping();
    return 0;
}