#include<bits/stdc++.h>
using namespace std;

int main(){
    
    
    // List

    list<int> l1;

    // to add from back
    l1.push_back(1);
    l1.push_back(2);
    l1.emplace_back(1);

    // to add from front
    l1.push_front(100);
    l1.push_front(200);
    l1.emplace_front(100);


    // Rest many functions same like vector

    for(int num: l1){
        cout << num << " ";
    }
    cout << endl;


    return 0;
}