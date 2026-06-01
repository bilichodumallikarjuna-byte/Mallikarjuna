#include<iostream>
#include<string>
using namespace std;

//class
class employee{
    public:
        // state
        string name;
        int salary;
        int id;


        //behaviour
        void isWorking(){
            cout<<name<<" is working."<<endl;
        }
};
int main(){
    //object--->object will take memory,it is an instance of aclass
    employee s1,s2,s3;

    s1.name = " Malli0";
    s1.salary = 21;
    s1.id = 123;

    cout<< "employee 1 details: "<<endl;
    cout<< "name: "<< s1.name<<endl;
    cout<< "salary: "<< s1.salary<<endl;
    cout<< "id: "<<s1.id<<endl;
    s1.isWorking();
    return 0;
}