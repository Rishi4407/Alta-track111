#include <iostream>
using namespace std;

int add(int a, int b){
    return a+b;
}
float add(float a, float b ){
    return a+b;
}

int main(){
    int A,B;
    float a,b;
    cin>>A>>B>>a>>b;
    cout<<"Integer "<<add(A,B)<<endl;
    cout<<"Float "<<add(a,b)<<endl;
}