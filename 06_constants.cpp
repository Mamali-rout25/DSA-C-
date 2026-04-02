//  constants,manipulators & operators
// constants : fixed values that the program may not alter during its execution
#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    // int a=32;
    // cout<<"the value of a was : "<<a<<endl;
    // a=45;
    // cout<<"the value of a is : "<<a<<endl;

    //***********************************************************************constants in c++
    // const int b=78;
    // cout<<"the value of b is : "<<b<<endl;
    // b=90; // you will get an error if you try to change the value of constant variable




    
//******************************************Manipulators */
// endl is a manipulator which is used to insert a new line
//endl,setw,scientific,fixed,showpoint are some common manipulators
//<iomanip> is a header file which is used to manipulate the input and output
// after <iomanip> we can use setw() manipulator which is used to set the width of the output
    
    //  int a =3, b=78, c=1234;
    //  cout<<"the value of a without setw is : "<<a<<endl;
    //  cout<<"the value of b without setw is : "<<b<<endl;
    //  cout<<"the value of c without setw is : "<<c<<endl;
    
    //  cout<<"the value of a  is : "<<setw(4)<<a<<endl;
    //  cout<<"the value of b is : "<<setw(4)<<b<<endl;
    //  cout<<"the value of c is : "<<setw(4)<<c<<endl;





    //**************************************************************** */ operator precedence*****************************
    int a =3,b=4;
    //  int c = (a*5) + b*10;
    int c = ((((a*5)+b)-45)+57);
    cout<<c;

    return 0 ;
}