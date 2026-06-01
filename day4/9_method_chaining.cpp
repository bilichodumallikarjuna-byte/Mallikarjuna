#include<iostream>
using namespace std;
class calculator{
    private:
        int result;
    public:
        calculator():result(0){}
        calculator& add(int x){
            result += x;
            return *this;
        }
        calculator& subtract(int x){
            result -=x;
            return *this;

        }
        calculator& multiply(int x){
            result*=x;
            return*this;
        }
        void display(){
            cout<<"result:"<<result<<endl;
        }
        
};
int main(){
    calculator calc;
    calc.add(10).subtract(3).multiply(4);
    calc.display();
    return 0;
}