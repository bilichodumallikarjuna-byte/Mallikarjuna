#include<iostream>
#include<string>

using namespace std;
class room{
    public:
    string name;
    room(string name):name(name){
        cout<<"room created:"<<name<<endl;
    }
    ~room(){
        cout<<"room destroyed:"<<name<<endl;
    }
};

int main(){
    room room1("room 1");
    room room2("room 2");
    room room3("room 3");
    return 0;
}