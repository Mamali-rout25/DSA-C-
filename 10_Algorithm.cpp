#include<iostream>
#include<vector>
#include<algorithm> // added: std:: sort
#include<functional> // added: std:: greater
using namespace std;
// int main(){
//     // int arr[5]= {3,5,1,8,2};
//     // sort(arr, arr+5);

//     // for(int val : arr){
//     //     cout<< val<< " ";
        
//     // }










//     vector<int> vec ={3,2,6,1,8};
//     // vector<pair<int,int>> vec ={{3,2},{9,3},{7,3}{5,4}};
//     sort(vec.begin(), vec.end(),greater<int>());
//    // for(auto p:vec)
//     for(int val : vec){
//         cout<< val<< " ";
//         //cout<<p.fist<< " "<<p.second<<endl;
        
//     }
//     cout<<endl;





  








/// ////////////////////////// If we want to sort the array in preference of 2nd value we use boolean comparator function ////////////////////////////



    // bool comparator(pair<int, int> p1, pair<int, int> p2){
    //     if(p1.second <p2.second) return true;
    //     if(p1.second >p2.second) return false;
    //     if(p1.first <p2.first) return true;
    //     else return false;
    // }
    // int main(){

    // vector<pair<int,int>> vec ={{3,2},{9,3},{7,3},{5,4}};

    
    // sort(vec.begin(), vec.end(),comparator);
    // for(auto p:vec){
    //     cout<< p.first<< " "<<p.second<<endl;
        
    // }
    // cout<<endl;
    // return 0 ;


/////////////////////////////////////////////////////////////////////////////////REVERSE SORTING////////////////////////////////////////////////////////////////////////////////////


    int main(){
       // int n =15;
       // cout <<_builtin_popcount(n)<<endl;
         /// this function is used to count the number of set bits in a number






        // vector<int> vec ={3,2,6,1,8};

        // cout <<binary_search(vec.begin(),vec.end(),6)<<endl; /// use for searching element in vector but before using this we have to sort the vector otherwise it will give wrong answer

        // cout <<*max_element(vec.begin(),vec.end())<<endl; // for max element in vector

        
    //     reverse(vec.begin(), vec.end());
    //     // if we want to revesre only 2 number  then we use reverse(vec.begin(), vec.begin()+2);
    //    // reverse(vec.begin()+1,vec.begin()+3);
    //     for(auto val:vec){
    //         cout<< val<< " ";
            
    //     }
    //     cout<<endl;










    //////////////////////////////////////NEXT_PERMUTATION//////////////////////////////////////////////////////////////////////////////////////
    // string s = "abc";
    // string s2 = "bac";
    // prev_permutation(s2.begin(), s2.end());
    // // for previous permutation we use prev_permutation(s2.begin(), s2.end());
    // next_permutation(s.begin(), s.end());
    // cout<< s<<endl;
    // cout<< s2<<endl;




    ///////////////////////////////////////MAX AND MIN FUNCTION/////////////////////////////// 

    // cout <<max(10, 20)<< " "<< min(10, 20)<<endl;



    ///swap function////
    //  int a =5, b=34;
    //  swap(a,b);
    //  cout<< a<< " "<< b<<endl;
    return 0 ;
}