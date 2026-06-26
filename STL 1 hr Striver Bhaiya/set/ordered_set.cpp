#include<bits/stdc++.h>
using namespace std;


int main(){
    

    // oredered set
    // unique , sorted
    /*
    set<int> s;

    // insert elements
    s.insert(1);
    s.insert(2);
    s.insert(2);
    s.insert(8);
    s.insert(4);

    // find fucntion
    auto itr = s.find(6); // will give an iterator s.end()

    auto itr1 = s.find(4);
    cout << *itr1 << endl;
    
    
    // to erase remove an element
    s.erase(4);    
    
    // can also pass iterator in earse
    auto itr3 = s.end()--;
    s.erase(s.begin());
    
    for(auto num: s){
        cout << num << " ";
    }
    cout << endl;
    
    //we can also count a number (here 0 or 1) in set that it exists or not
    cout << endl;
    cout << s.count(8) << endl;
    cout << endl;
    */

   set<int> s2;
   s2.insert(101);
   s2.insert(801);
   s2.insert(301);
   s2.insert(201);
   s2.insert(10);
   
   // print
   for(auto num: s2){
       cout << num << " ";
    }
    cout << endl;
    
    set<int>::iterator itr1 = s2.find(101);
    auto itr2 = s2.find(801);
    
    // we can also delete a range of elements in set using find and erase
    s2.erase(itr1, itr2);


    for(auto num: s2){
        cout << num << " ";
    }
    


    return 0;
}