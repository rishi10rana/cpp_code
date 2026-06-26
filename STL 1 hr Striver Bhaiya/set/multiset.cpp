#include<bits/stdc++.h>
using namespace std;


int main(){
    
    // multiset
    // duplicate entries
    // sorted

    multiset<int> ms;
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(99);
    ms.insert(56);

    // print 
    for(auto num: ms){
        cout << num << " ";
    }cout << endl;

    /// to counnt the no of occurance of a element
    cout << ms.count(1) << endl; // 4

    // to delete all occurance of a element pas the value in erase
    // ms.erase(1);

    for(auto num: ms){
        cout << num << " ";
    }cout << endl << endl;

    // to delete any single occurance of element pass the iterator of element
    auto itr1 = ms.find(1); // will give the itertor of 1 that occurs firs time
    ms.erase(itr1);

    for(auto num: ms){
        cout << num << " ";
    }cout << endl;


    // to delete a range of values using erase
    auto itr2 = ms.find(1);
    auto itr3 = ms.find(56);

    ms.erase(itr2, itr3); // lsat element include nahi hota ismei itr3 wala usse ek phela tak delete hote
    for(auto num: ms){
        cout << num << " ";
    }cout << endl;


    return 0;
}