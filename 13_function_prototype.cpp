#include<iostream>
using namespace std;

// int sum(int a, int b){
//     int c = a+b;
//     return c;
// }
// int main(){
//     int num1, num2;
//     cout<<"enter first number: "<<endl;
//     cin>>num1;
//     cout<<"enter second number: "<<endl;
//     cin>>num2;
//     cout<<"the sum is "<<sum(num1,num2);


//     return 0;
// }





//function proyotype
//type function-name(arguements)


//int sum(int a , int b);// ----> accrptable
int sum(int,int);//-----> acceptable
void g(void);



int main(){
    int num1, num2;
    cout<<"enter first number: "<<endl;
    cin>>num1;
    cout<<"enter second number: "<<endl;
    g();
    cin>>num2;

    // num1,num2 are actual parametres
    cout<<"the sum is "<<sum(num1, num2);


    return 0;
}
int sum(int a, int b){
    // a nad b are formal parameters
    // a and b  will be taking values from actual  parameters num1 and num2 
    int c = a+b;
    return c;
}

void g(){
    cout<<"\n hello, Good morning";
}