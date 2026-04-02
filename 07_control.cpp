//control Structures,if else and switch case statements 

#include <iostream>
using namespace std;
int main(){
    int age;
    cout<<"tell me ur age:"<<endl;
    cin>>age;

    //***********************if else statement in c++**************************
    // if(age<18){
    //     cout<<"u r a kid and u r not allowed to drive"<<endl;
    // }
    // else if(age==18){
    //     cout<<"u r a kid and u r learning to drive"<<endl;
    // }
    // else{
    //     cout<<"u r allowed to drive"<<endl;
    // }



    //**************************switch case statement in c++**********************
    switch (age)
    {
        case 18:
            cout<<"u r a kid and u r learning to drive"<<endl;
            break;
        case 22:
            cout<<"u r a adult and u r allowed to drive"<<endl;
            break;
        case 43:
            cout<<"u r getting old but u r allowed to drive"<<endl;
            break;
        default:
            cout<<"u r allowed to drive"<<endl;
    }

    return 0;
}