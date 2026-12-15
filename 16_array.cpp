#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;

    int arr[n];

    cout<<"Enter the numbers in the array:"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    cout<<"Your Declare Array is:";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}