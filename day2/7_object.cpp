#include<iostream>
#include<string>
using namespace std;

class student{
    public:
        string name;
        int roll;
        string email;

        student(string name, int roll, string email){
            cout<< "cricket is called!"<<endl;
            this->name = name;
            this->roll = roll;
            this->email = email;
        }
};

int main(){
    student s1("virat kohli", 18, "king@gmail.com");
    cout<<"name:"<<s1.name<<endl;
    cout<<"roll:"<<s1.roll<<endl;
    cout<<"email:"<<s1.email<<endl;
    

    
    student s2("gill", 7, "prince@gmail.com");
    cout<<"name:"<<s2.name<<endl;
    cout<<"roll:"<<s2.roll<<endl;
    cout<<"email:"<<s2.email<<endl;
    
}
