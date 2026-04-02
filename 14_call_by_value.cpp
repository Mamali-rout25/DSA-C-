#include<iostream>
using namespace std;

int sum(int a, int b){
    int c = a+b;
    return c;
}
//call by reference using pointers
void swapPointer(int* a, int* b){
    int temp= *a;
    *a =*b;
    *b= temp;
}
//call by reference using C++ reference
///int & swapReference(int &a, int &b)
void swapReference(int &a, int &b){
    int temp= a;
    a =b;
    b= temp;
    /// return a;
}
int main(){
    int x=4;
    int y=5;
    // cout<<"the sum of 4 and 5 is "<<sum(a,b);
    cout<<"the value of x is "<<x<<"the value of y is "<<y<<endl;
    //swapPointer(&x,&y); // using pointers
    swapReference(x,y); // using reference variables

    ///swapReference(x,y)= 655;
    cout<<"the value of x is "<<x<<"the value of y is "<<y<<endl;



    return 0;
}