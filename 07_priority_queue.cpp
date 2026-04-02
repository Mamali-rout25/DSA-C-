#include<iostream>
using namespace std;
#include <queue>

int main(){
// priority_queue<int> q;
priority_queue<int, vector<int>, greater<int>> q;  // if we want smallest element in top then we use it in reverse
q.push(5);
q.push(3);
q.push(10);
q.push(4);

while(!q.empty()){
    cout<<q.top()<<" ";
    q.pop();
}
cout<<endl;
     return 0 ;
}