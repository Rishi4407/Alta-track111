#include <iostream>
using namespace std;
int main(){
    int n,sum=0;
    cout<<"Enter you number:";
    
    while(true){
        cin>>n;
        if(n<=0){
            break;
        }
        sum=sum+n;
    }
    cout<<sum;
}