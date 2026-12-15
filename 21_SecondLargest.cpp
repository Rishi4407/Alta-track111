#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;

    int arr[n],largest;
    for(int i=0; i<n; i++){
        cin>>arr[i];
        largest=max(arr[i-1],largest);
    }
    cout<<"Second Largest element is:"<<largest;

}