#include<iostream>
using namespace std;

int fib(int n){
    if (n<2){
        return n;
    }
    return fib(n-2) + fib(n-1);
}
int factorial(int n){
    if(n<=1){
        return 1;
    }
    return n* factorial(n-1);
}
int main(){
    //factorial of number
    int a;
    cout<<"enter a number"<<endl;
    cin>>a;
    //cout<<"the factorial of " << a << " is "<< factorial(a)<<endl;
    cout<<"theterm in fibonnaci sequence at position  " << a << " is "<< fib(a)<<endl;

    return 0;
}