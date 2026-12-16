//Pass by Value:
#include <iostream>
using namespace std;
 void change(int x){
    x=20;
    cout<<"Inside Function:"<<x<<endl;
 }
 //PAss by reference:
 void change1(int &x){
    x=20;
    cout<<"Inside Function:"<<x<<endl;
 }
int main(){
    int a=10;
    change(a);//This function will give us output as 10
    change1(a);//This function will give us output as 20
    cout<<"Inside Main:"<<a<<endl;
}