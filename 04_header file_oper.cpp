//2 types of header files:
//1:system header files:it comes with the compiler
// #include<iostream>
//2.user defined header files: it is written by the programmer
//#include"this.h" // this will produce an error if this.h is not present in the current directory
// using namespace std;
// int main(){
//     cout<<"This is header file operation tutorial.";
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int a=4,b=9;
    cout<<"operators in c++."<<endl;
    cout<<"followings are arithmetic operators in c++."<<endl;
    //arithmetic operators
    cout<<"the value of a + b is :"<<a+b<<endl;
    cout<<"the value of a - b is :"<<a-b<<endl;
    cout<<"the value of a * b is :"<<a*b<<endl;
    cout<<"the value of a / b is :"<<a/b<<endl;
    cout<<"the value of a % b is :"<<a%b<<endl;
    cout<<"the value of a++ is :"<<a++<<endl;//output 
    cout<<"the value of a-- is :"<<a--<<endl;
    cout<<"the value of ++a is :"<<++a<<endl;
    cout<<endl;
  // assignment operators---> used to assign values to variables
//   int a=3 , b=9;
//   char d='d';


//comparison opearatos
cout<<"the value of a==b is :"<<(a==b)<<endl;
cout<<"the value of a!=b is :"<<(a!=b)<<endl;
cout<<"the value of a>b is :"<<(a!=b)<<endl;
cout<<"the value of a<b is :"<<(a!=b)<<endl;
cout<<"the value of a<=b is :"<<(a!=b)<<endl;
cout<<"the value of a>=b is :"<<(a!=b)<<endl;
cout<<endl;


//logical operators
cout<<"the value of logical and operator ((a==b) && (a<b)) is :"<<((a==b) && (a<b))<<endl;
cout<<"the value of logical or operator ((a==b) || (a<b)) is :"<<((a==b) || (a<b))<<endl;
cout<<"the value of logical not operator (!(a==b)) is :"<<(!(a==b))<<endl;


    return 0;
}