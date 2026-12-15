#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter your number:";
    cin>>n;

    bool isprime =true;

    if(n<=1){
        isprime = false;
    }
    for(int i=2; i<n; i++){
        if(n%i==0){
            isprime = false;
            break;
        }
    }
    if(isprime){
        cout<<"Prime";
    }
    else{
        cout<<"Not a Prime";
    }
}