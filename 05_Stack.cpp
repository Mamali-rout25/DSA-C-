#include<iostream>
using namespace std;
#include <stack>
#include <list>
#include <vector>
#include <deque>

int main(){
    stack<int> s;
    s.push(3);
    s.push(1);
    s.push(2);
    s.push(4);

    stack<int> s2;
    s2.swap(s);

    //cout<<"top = "<<s.top()<<endl;   
   // while(!s.empty()){
    //     cout<<s.top()<< " ";
    //     s.pop();
    // }
    // cout<<endl;

    cout<<"s size: " <<s.size()<<endl;
    cout<<"s2 size: " <<s2.size()<<endl;

      return 0;
}