#include<iostream>
using namespace std;
#include <set>
#include <unordered_set>

 int main(){
//     set<int> s;
//     s.insert(1);
//     s.insert(2);
//     s.insert(3);
//     s.insert(4);
//     s.insert(5);

//     cout<<s.size()<<endl;
//     cout<<"lower bound = "<<*(s.lower_bound(4))<<endl;//4
//     cout<<"upper bound = "<<*(s.upper_bound(4))<<endl;//5
//     for(auto val : s){
//         cout << val << " ";
//     }

//     cout<<endl;
//      return 0 ;
// }

////////////////////////// Multi set /////////////////////
  //  multiset<int> s;
    unordered_set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
     s.insert(1);
    s.insert(2);
    s.insert(3);

    
    for(auto val : s){
        cout << val << " ";
    }

    cout<<endl;
     return 0 ;
}