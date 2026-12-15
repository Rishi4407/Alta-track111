#include <iostream>
using namespace std;
int main(){
    bool isActive=true;
    int n;
    cin>>n;
    isActive=n;

    cout<<boolalpha;

    cout<<"Initial:"<<isActive<<endl;
    isActive=!isActive;
    cout<<"Toggled:"<<isActive;

}