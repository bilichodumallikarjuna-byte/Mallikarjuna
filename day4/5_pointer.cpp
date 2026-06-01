#include<iostream>
using namespace std;
int main(){
    int x = 10;
    int*ptr=&x;
    cout<<"value of x:"<<x<<endl;
    cout<<"address of x:"<<&x<<endl;
    cout<<"pointer value:"<<ptr<<endl;
    cout<<" value using pointer:"<<*ptr<<endl;
    *ptr=50;
    cout<<"updated x value:"<<x<<endl;
    return 0;
    

}