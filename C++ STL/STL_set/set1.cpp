#include <iostream>
#include <set>

using namespace std;
int main(){
    // In a Set - it stores all unique elements , no duplicates
    // Set is implemented using BST.
    // In Set when we fetch elements it returns it in sorted order. (increasing)
    
    // Unordered Set 
    // it is faster than normal set.
    // on fecthing it returns elements in random order.

    set<int> s;

    // insert elements (instead of duplicate their will be only one)
    s.insert(5);  // O(log n)
    s.insert(5);
    s.insert(5);
    s.insert(1);
    s.insert(0);
    s.insert(6);
    s.insert(6);

    // print elements
    for(int i : s){
        cout << i << " ";
    }
    cout << endl;

    // Erase Function  O(logn)
    // s.erase(s.begin());
    // for(int i : s){
    //     cout << i << " ";
    // }
    // cout << endl;

    // To use erase with iterator
    set<int>::iterator it = s.begin();
    it++;
    s.erase(it);
    for(int i : s){
        cout << i << " ";
    }
    cout << endl;

    // Count function - to check an element present or not
    // O (logn)
    cout << "5 is present or not -> " << s.count(5) << endl;
    cout << "-5 is present or not -> " << s.count(-5) << endl;

    // find function demonstration
    // O (logn)
    set<int>::iterator itr = s.find(5);
    for(auto i=itr;i!=s.end();i++){
        cout << *i << " "; 
    }
    cout << endl;

    // empty check
    cout << "Is Empty or not -> " << s.empty() << endl;

    // empty() , size() , begin() , end() ---> O(1) 

    return 0;
}