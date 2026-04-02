#include<iostream>
using namespace std;

int main(){
    int marks[4]={23,24,19,16};
    cout<<marks[0]<<endl;
    cout<<marks[1]<<endl;
     // you can change the array value
    marks[3]=87;
    cout<<marks[2]<<endl;
    cout<<marks[3]<<endl;
    // you can change the array value
    for (int i = 0; i < 4; i++)
    {
        cout<<"the value of marks"<<i<<" is"<<marks[i]<<endl;
    }
    
// pointer and arrays


    int *p = marks;
    cout<<*(p++)<<endl;
    cout<<*(++p)<<endl;
    // cout<<"the value of marks[0] i s"<<*p;
    // cout<<"the value of *(p+1) is "<<*(p+1);
    // cout<<"the value of marks[0] is "<<*(p+2);
    // cout<<"the value of marks[0] is "<<*(p+3);




    
    return 0 ;
}