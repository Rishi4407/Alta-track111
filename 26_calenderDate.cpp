#include <iostream>
using namespace std;
int main(){
    int date,month,year;
    cin>>date>>month>>year;

    if(month==4 || month==6 || month==9 || month==11){
        if(date>=1 && date<=30){
            cout<<"Valid Date";
        }
        else{
            cout<<"Invalid Date";
        }
    }
    else if(month==1 || month==3 || month==5 || month==7 || month==8 || month==10 || month==12){
        if(date>=1 && date<=31){
            cout<<"Valid Date";
        }
        else{
            cout<<"Invalid Date";
        }
    }
    else if(month==2){
        if(date>=1 && date<=28){
            cout<<"Valid Date";
        }
        else if((year%400==0 || (year%4==0 && year%100!=0)) && date==29){
            cout<<"Valid Date";
        }
        else{
            cout<<"Invalid Date";
        }
    }
    else{
        cout<<"Enter a Valid Date";
    }
        
}