#include<iostream>
using namespace std;
int main(){
    int arr[9]={10,20,30,40,50};
    int*ptr=arr;
    cout<<"array traversal using pointer:"<<endl;
    for (int i=0;i<9;i++){
        cout<<"arr["<<i<<"]="<<*ptr<<"(address:"<<ptr<<")"<<endl;
        ptr++;
    }
    return 0;
}