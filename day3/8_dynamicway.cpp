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
    room*room1=new room("room 1");
    room*room2=new room("room 2");
    room*room3=new room("room 3");
    delete room3;
    delete room2;
    delete room1;
    return 0;
}