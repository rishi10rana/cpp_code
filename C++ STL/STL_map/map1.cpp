#include <iostream>
#include <map>

using namespace std;
int main(){
    // Map is a data structure in which data are stored in form of key:value pair
    // all keys should be unique
    // A key should map to only one value.
    // Two keys can map to same value but.
    // map return data in sorted order 
    // but unordered map returns data in random order

    // Normal Map implemented using Red Black Tree or Binary Tree.
    // unordered map implemented using hash table.
    
    map<int,string> m;

    // add data
    m[1] = "Rishi";
    m[15] = "Singh";
    m[3] = "Rana";

    // insert function - O(logn)
    m.insert({20,"Love"});
    
    // print data
    cout << "Before Erase : -" << endl;
    for(auto i:m){
        cout << i.first << " " << i.second << endl;
    }

    // count function - is present or not - O(logn)
    cout << "15 is present or not --> " << m.count(15) << endl;
    cout << "-15 is present or not --> " << m.count(-15) << endl;

    // Erase Function - here just provide key to delete
    // O(logn)
    m.erase(15);
    cout << "After Erase : -" << endl;
    for(auto i:m){
        cout << i.first << " " << i.second << endl;
    }

    cout << endl;
    // find function - returns the iteartor of a data present
    // O(logn)
    // auto itr = m.find(3);
    map<int,string>::iterator itr = m.find(3);

    for(auto i=itr;i!=m.end();i++){
        cout << (*i).first << endl;
    }
    return 0;
}