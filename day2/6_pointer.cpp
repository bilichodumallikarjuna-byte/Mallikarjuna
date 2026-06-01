#include<iostream>
using namespace std;
int main(){
    int a=10;
    int*ptr;
    ptr=&a;

    cout<<"value of a:"<<a<<endl;
    cout<<"address of a:"<<&a<<endl;
    cout<<"value of ptr:"<<ptr<<endl;
    cout<<"value of using ptr:"<<*ptr<<endl;
    cout<<"address of ptr using a:"<<&(*(&ptr))<<endl;
    

}