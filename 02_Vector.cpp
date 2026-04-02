#include<iostream>
#include<vector>
using namespace std;

int main(){
    // vector <int> vec; // size =0
    vector <int> vec={1,2,3,4,5};
   // vector <int>vec(3,5);
    // vector <int> vec1= {1,3,4,5,5};
    // vector <int> vec2(vec1);




     /////////////////////////////////////////////////////////function of vectors /////////////////////////////
   
   
   // vec.erase(vec.begin()+2);

    //// if we want to delete 2 and 3 then we give start and end value

    //vec.erase(vec.begin()+1 , vec.begin()+3);


    ///// if we  want insert any number in the array

   // vec.insert(vec.begin()+2,100);


   //// clear function

   ////vec.clear();

   
   
     ///  push_back and pop_back
    // vec.push_back(1);
    // vec.push_back(2);
    // vec.push_back(3);
    // vec.push_back(4);
    // vec.push_back(5);
    // use of emplace_back  . it is same as push_back
    // vec.emplace_back(9);
    // vec.pop_back();
    
   // cout<< vec.size() <<endl; //3// to know the size 
    //cout<< vec.capacity() <<endl;//4 
    // for(int val :vec){   // int val :vec2
    //     cout<< val << " ";
    // }
    // use of at() or[]
   // cout<<endl;
    //cout<<"value at idx 2 "<< vec[2] << "or" <<vec.at(2)<<endl;
     
    // use of front and back
    // cout<< "front"<<vec.front()<<endl;
    // cout<< "back"<<vec.back()<<endl;


    // cout<<"size :"<<vec.size()<<endl;
    // cout<<"capacity :"<<vec.capacity()<<endl;

    // cout<<"is empty :"<<vec.empty()<<endl;

    cout<<"vec.begin:"<<*(vec.begin())<<endl;
    //cout<<"vec.end:"<<*(vec.end()-1)<<endl;
     cout<<"vec.back:"<<vec.back()<<endl;

    return 0;
}