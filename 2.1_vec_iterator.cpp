#include<iostream>
using namespace std;
#include<vector>
int main(){
vector <int>vec= {1,2,3,4,5};

// vector<int>:: iterator it;
// for(it =vec.begin();it != vec.end();it++){
//     cout <<*(it)<<" ";
// }

vector<int>:: reverse_iterator it;  //  use this we can use   auto  like this

// for( auto it =vec.begin();it != vec.end();it++
for(it =vec.rbegin();it != vec.rend();it++){
    cout <<*(it)<<" ";
}

    cout<<endl;
     return 0;
}