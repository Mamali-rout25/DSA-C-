#include<iostream>
using namespace std;

inline int product(int a,int b){
    return a*b;
}
// inline int product(int a,int b){
//     static int c=0;  // this execute only once
//     c=c+1;     // next time this function is run, the value of c will be retained
//     return a*b+c;
// }

float moneyReceived(int currentmoney,float factor=1.04){
     return currentmoney * factor;
}

int main(){
    int a,b;
    // cout<<"enter the value of a and b"<<endl;
    // cin>>a>>b;
    // cout<<"the product of and b is "<<product(a,b)<<endl;
    // cout<<"the product of and b is "<<product(a,b)<<endl;
    // cout<<"the product of and b is "<<product(a,b)<<endl;
    // cout<<"the product of and b is "<<product(a,b)<<endl;
    // cout<<"the product of and b is "<<product(a,b)<<endl;
    // cout<<"the product of and b is "<<product(a,b)<<endl;
    // cout<<"the product of and b is "<<product(a,b)<<endl;
    // cout<<"the product of and b is "<<product(a,b)<<endl;


    int money =10000;
    cout<<"if u have "<< money <<"Rs  in your bank account . u will receive "<<moneyReceived(money)<<"Rs after 1 year  " ;
    cout<<"for VIP"<< money <<"Rs  in your bank account . u will receive "<<moneyReceived(money, 1.1)<<"Rs after 1 year  " ;

    // in recursion donot use inline fuction
    


    return 0;
}