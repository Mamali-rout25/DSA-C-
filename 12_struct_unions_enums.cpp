#include<iostream>
using namespace std;

// struct employee
// {
//     /* data */
//     int eId;
//     char favchar;
//     float salary;
// };

// int main(){
//     struct employee harry;
//     harry.eId = 1;
//     harry.favchar ='c';
//     harry.salary=10000678;

//     cout<<"the value is "<<harry.eId<<endl;
//     cout<<"the value is " <<harry.favchar<<endl;
//     cout<<"the value is "<<harry.salary<<endl;

//     return 0 ;
// }



// you can use type def /////////////////////////////////   UNION or ENUM     //////////////////

typedef struct employee
{
    /* data */
    int eId;
    char favchar;
    float salary;
}ep;

union money
{
    /* data */
    int rice;
    char car;
    float pounds;
};

int main(){



    enum meal{breakfast, lunch, dinner};
    meal m1 = breakfast;
    cout<<m1;
    cout<<(m1==2);
    // cout<<breakfast;
    // cout<<lunch;
    // cout<<dinner;

    // union money m1;
    // m1.rice = 34;
    // m1.car = 'c';
    // cout<<m1.rice<<endl;
   // cout<<m1.car;
     //ep harry; 
    // harry.eId = 1;
    // harry.favchar ='c';
    // harry.salary=10000678;

    // cout<<"the value is "<<harry.eId<<endl;
    // cout<<"the value is " <<harry.favchar<<endl;
    // cout<<"the value is "<<harry.salary<<endl;

    return 0 ;
}