#include<iostream>
#include<string>
using namespace std;

class employee{
    public:
        string name;
        int id;
        string email;
        int salary;

        employee(string name, int id, string email, int salary){
            cout<< "employee is called!"<<endl;
            this->name = name;
            this->id = id;
            this->email = email;
            this->salary = salary;
        }
};

int main(){
    employee s1("pavan", 101, "someone@gmail.com", 500000);
    cout<<"name:"<<s1.name<<endl;
    cout<<"id:"<<s1.id<<endl;
    cout<<"email:"<<s1.email<<endl;
    cout<<"salary:"<<s1.salary<<endl;
    return 0;
}
