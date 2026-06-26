#include<bits/stdc++.h>
using namespace std;


int main(){
    
    // deque - similar to vector and list

    deque<int> dq;

    // insert from back
    dq.push_back(1);
    dq.push_back(2);
    dq.emplace_back(3);

    // insert from front
    dq.push_front(99);
    dq.push_front(98);
    dq.emplace_front(97);


    // pop from fron 
    dq.pop_back();

    // pop from back
    dq.pop_front();

    // print the back element
    cout << dq.back() << endl;

    // print the first element
    cout << dq.front() << endl;

    // print 
    for(auto num : dq){
        cout << num << " ";
    }
    cout << endl;

    return 0;
}