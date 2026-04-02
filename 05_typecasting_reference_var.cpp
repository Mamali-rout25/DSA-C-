#include<iostream>
using namespace std;
int c =24; // here c is value is globl variable
int main(){

    // **************************************Build in data types in c++**********************************
// int a,b,c;
// cout<<"enter the value of a: "<<endl;
// cin>>a;
// cout<<"enter the value of b:"<<endl;
// cin>>b;
// c=a+b;
// cout<<"the sum is c: "<<c<<endl;
// cout<<"the global c is : "<<::c; // :: scope resolution operator // global variable k value batata hai 


// ******************************float , double and long double literals in c++*******************************

// float d=34.4F;
// long double e=34.4L;
// cout<<"the size of 34.4 is  : "<<sizeof(34.4)<<endl;
// cout<<"the size of 34.4f is : "<<sizeof(34.4f)<<endl;
// cout<<"the size of 34.4L is : "<<sizeof(34.4L)<<endl;
// cout<<"the size of 34.4F is : "<<sizeof(34.4F)<<endl;
// cout<<"the size of 34.4l is : "<<sizeof(34.4l)<<endl;
// cout<<"the value of d is : "<<d<<endl <<"the value of e is : "<<e<<endl;



// *******************************reference variables in c++**************************************
// float x =455;
// float & y=x;
// cout<<x<<endl;
// cout<<y<<endl;

// *******************************typecasting in c++************************************************

int a=45;
float b=45.45;
cout<<"the value of a is : "<<a<<endl;
cout<<"the value of b is : "<<b<<endl;
cout<<"the value of b after typecasting is : "<<float(b)<<endl;
cout<<"the value of a after typecast:"<<float(b)<<endl;



cout<<"the value of a is : "<<(float)a<<endl;
cout<<"the value of a is : "<<(int)a<<endl;
int C = int(b);
cout<<"the expression is : "<<a + b<<endl;
cout<<"the expression is : "<<a +int (b)<<endl;
cout<<"the expression is : "<<a +(int)b<<endl;

return 0;
}


