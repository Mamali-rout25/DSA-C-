#include<iostream>
using namespace std;
int glo= 6;
void sum(){
    int a;
    cout<<glo;
}
int main(){
    int glo = 9;//local variable 
    glo =78;// update the local variable;//local variable precidence lete h global variable k uppar
    // int a =2; 
    // int b=6;
    // int a =65, b = 45;
    // float pi = 3.16;
    // char M = 'A';
    bool is_true = true;//true -=1; false = 0
    sum();
    cout<<glo<<is_true;
    // cout<<"this is tut 4. here the vale of a :"<<a<<" \nhere the value of b:"<< b;
    // cout<<"\nthe pi value is:"<<pi ;
    // cout<<"\nthe value of M  is:"<<M;
    return 0;
}