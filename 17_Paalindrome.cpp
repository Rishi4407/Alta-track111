#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter you number:";
    cin>>n;

    int original=n, rem=0;
    while(n>0){
        int digit=n%10;
        rem=rem*10+digit;
        n=n/10;
    }
    if(original==rem){
        cout<<"Palindrome";
    }
    else{
        cout<<"Not Palindrome";
    }
}