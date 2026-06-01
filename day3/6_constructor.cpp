#include<iostream>
using namespace std;

class point{
    public:
        int x;
        point(int abc):x(abc){
            cout<<"constructor called! and value of x is:"<<x<<endl;
        }
};


int main(){
    point p1(10);
    cout<<"value of x:"<<p1.x<<endl;
    return 0;
}