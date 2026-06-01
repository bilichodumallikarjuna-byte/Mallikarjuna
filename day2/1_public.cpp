#include<iostream>
#include<string>
using namespace std;

class bankaccount{
    public:
        string accountholdername;
        void displayaccountholdername(){
            cout<<"account holder name:"<<accountholdername<<endl;
            
        }
};
 int main(){
    bankaccount acc1;
    acc1.accountholdername="abhi";
    acc1.displayaccountholdername();
    return 0;
 } 