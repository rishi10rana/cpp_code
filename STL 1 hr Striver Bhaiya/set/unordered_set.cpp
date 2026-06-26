#include<bits/stdc++.h>
using namespace std;


int main(){
    
    // unoredered_set / hash set
    // not stores in sorted way
    // unique
    // faster T.C= O(1)

    unordered_set<int> s;

    // insert elements in any order
    s.insert(40);
    s.insert(10);
    s.insert(9);
    s.insert(9);
    s.insert(30);


    // we will print elements in any order random sequence
    for(auto num: s){
        cout << num << " ";
    }cout << endl;

    // check size
    cout << s.size() << endl;

    // check an element exist or not (0 or 1)
    cout << s.count(49) << endl;

    // rest all functions are same like normal set


    return 0;
}