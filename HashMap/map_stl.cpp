#include <bits/stdc++.h>

using namespace std;
int main(){

    // unordered_map
    // craetion
    unordered_map<string, int> m;
    
    // insertion
    pair<string, int> pair1 = make_pair("mera",1);
    m.insert(pair1);

    pair<string, int> pair2("love",2);
    m.insert(pair2);

    m["babbar"] = 2;
    m["babbar"] = 3; //  updation

    // access
    cout << m["mera"] << endl;
    cout << m["babbar"] << endl;
    cout << m.at("love") << endl;

    // give error if key not their
    // cout << m.at("unknownkey") << endl;

    // will insert key if not their with value 0
    cout << m["unknownkey"] << endl;

    // size
    cout << m.size() << endl;

    // travese map
    for(auto i: m){
        cout << i.first << " " << i.second << endl;
    }

    // erase (remove a key)
    m.erase("unknownkey");


    cout << endl << endl;
    // traver useing iterator
    unordered_map<string, int>::iterator itr = m.begin();
    while(itr!=m.end()){
        cout << itr->first << " " << itr->second << endl;
        itr++;
    }

    // to find the presence of a key using count()
    // if present --> 1
    // if no present --> 0
    cout << m.count("babbar") << endl;
    cout << m.count("rishi") << endl;

    


    return 0;
}