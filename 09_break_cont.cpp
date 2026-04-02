#include<iostream>
using namespace std;
int main(){
    // break statement in c++
    // it is used to terminate the loop or switch statement
    // when break statement is encountered the control is transferred to the statement immediately following the loop or switch

    // example of break statement in for loop
    // for (int i = 1; i <= 10; i++)
    // {
    //     /* code */
    //     if (i==5)
    //     {
    //         /* code */
    //         break; // when i is 5 the loop will terminate
    //     }
    //     cout<<i<<endl;
    // }

    // cout<<"Loop terminated"<<endl;




// continue statement in c++
  for(int i =0; i<=10; i++){
      /* code */
      if (i==5)
      {
          /* code */
          continue; // when i is 5 the loop will skip the iteration
      }
        cout<<i<<endl;
}
return 0;
}