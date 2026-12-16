#include <iostream>
using namespace std;
int main(){

    float accountBalance,Balance;
    cin>>accountBalance;
    int withdrawal;
    cin>>withdrawal;
    if(withdrawal>0 && withdrawal%100==0 && accountBalance>=withdrawal+2){
        Balance=accountBalance-withdrawal-2;
        cout<<"Transaction Valid: True"<<endl;
        cout<<"Remaining Balance:"<<Balance<<endl;
    }
    else{
        cout<<"Transaction Invalid: False";
    }

}