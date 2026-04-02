#include<iostream>
using namespace std;
int main(){
    /*Loops in c++
    there are 3 types of loops in c++
    1.for loop
    2.while loop
    3.do while loop
    
      
    */
//    int i=1;
//    cout<<i;
//    i++;
// for (int i = 0; i <4; i++)
// {
//      cout<<i<<endl;
   
// }
//     return 0;

// example of infinite for loop
// for (int i = 0; 34 <40; i++)
// {
//      cout<<i<<endl;
   
// }


//************************while loop */


//printing 1 to 40 using while loop
// int i=1;
// while (i<=40)
// {
//     /* code */
//     cout<<i<<endl;
//     i++;
// }

//example of infinite while loop

// int i=1;
// while (true)
// {
//     /* code */
//     cout<<i<<endl;
//     i++;
// }


//do-while loop

// int i=1;
// do{
//     /* code */
//     cout<<i<<endl;
//     i++;
// }while (i<=40);

int i=1;
int n=6;
cout<<n<<"n table is"<<endl;
do{
    /* code */
    cout<<n<<" x "<<i<<"="<<n*i<<endl;
    i++;
}while (i<=10);

 return 0;
}