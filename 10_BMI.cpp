#include <iostream>
using namespace std;
int main(){
    float BMI,weight,height;
    cout<<"Enter the value:";
    cin>>weight>>height;

    BMI=weight/(height*height);
    cout<<"BMI:"<<BMI<<endl;

    if(height>0 && weight>0){
        if(BMI<18.5){
        cout<<"Underweight"<<endl;
        }
        else if (BMI>=18.5 && BMI<=24.9){
        cout<<"Normal weigth"<<endl;
        }
        else if (BMI>=25 && BMI<=29.9){
        cout<<"Overweight"<<endl;
        }
        else {
        cout<<"Obese";
        }
    }
    else{
        cout<<"Invalid"<<endl;
    }
    
}