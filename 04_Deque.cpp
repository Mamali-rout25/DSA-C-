#include<iostream>
#include<vector>
#include<deque>
#include<list>
using namespace std;

int main(){
    //deque<int> d = {1,2,3,4,5,6};
    //  deque<int> d;

    // d.push_back(1);
    // d.push_back(2);
    // d.push_back(3);
    // d.push_back(4);
    // d.push_front(5);
    // d.push_front(6);

    // d.pop_back();
    // d.pop_front();
    // for(int val:d){
    //     cout<<val<<"";
    // }
    // cout<<endl;
    // cout<<d[2]<<endl; //  but in list l[3]  is not possible



    // /////////////////////////////////////////// PAIR  ////////////////////////////////////////
    // pair<int,int>p={3,5};
    //  cout<<p.first<<endl;
    //  cout<<p.second<<endl;
     pair<int,pair<char,int>>p={3,{'a',8}};
     cout<<p.first<<endl; //3
     cout<<p.second.first<<endl;//a
     cout<<p.second.second<<endl;//8

    //  pair<string,int>p={"mamali",5};
    //  cout<<p.first<<endl;
    //  cout<<p.second<<endl;


    vector<pair<int,int>> vec = {{1,2},{2,3},{3,4}};

    vec.push_back({4,5});
    vec.push_back({44,67});
    vec.emplace_back(9,2); //when we make empalce we did not need pair its automatic create a pair // in-place objects create

    for(auto p:vec) {
        cout<<p.first<<" "<<p.second<<endl;
    }
    return 0;
}