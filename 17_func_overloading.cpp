#include<iostream>
using namespace std;
int add(int a, int b){
    cout<<"using function with 2 arguements"<<endl;
    return a+b;
  }
int add(int a, int b, int c){
    cout<<"using function with 3 arguements"<<endl;
    return a+b+c;
  }
int main(){
    cout<<"the add of 3 and 6 is "<<add(3,6)<<endl;
    cout<<"the add of 3,6 and 9 is "<<add(3,6,9)<<endl;


    return 0;
}
