#include<iostream>
#include <queue>
#include <map>
#include <unordered_map>

using namespace std;

int main(){
//     map<string, int>m;
//     m["tv"]=100;
//     m["laptop"]=199;
//     m["headphones"]=50;
//     m["watches"]=120;
//     m["tablet"]=500;

//     m.insert({"camera",2500});  // if we use emplace we use only m.emplace( "camrea",2500)
//     m.erase("tv");
//     for(auto p:m){
//         cout<<p.first<< " "<<p.second <<endl;
//     }
//     // cout<<"count = "<<m.count("laptop")<<endl;
//     // cout<<"count = "<<m["laptop"]<<endl;

//     if(m.find("camera")!=m.end()){
//         cout<<"found it!!\n";
//     }else{
//         cout<<"not found!!";
//     }
//      return 0 ;
// }




// //////////////////////////////////// MULTI MAP ///////////////////

    // multimap<string, int>m;

    // m.emplace("tv",100);
    // m.emplace("tv",100);
    // m.emplace("tv",100);
    // m.emplace("tv",100);

    // m.erase(m.find("tv"));
    // for(auto p:m){
    //     cout<<p.first<< " "<<p.second <<endl;
    // }
    
    //  return 0 ;







    //////////////////// unordered///////////////////
    unordered_map<string, int>m;

    m.emplace("tv",100);
    m.emplace("laptop",100);
    m.emplace("fridge",100);
    m.emplace("washingmachine",100);


    for(auto p:m){
        cout<<p.first<< " "<<p.second <<endl;
    }
    
     return 0 ;
}