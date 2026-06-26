#include <iostream>
#include <queue>

using namespace std;
int main(){
    // priority queue is a data structure which can work like max heap or min heap
    // means if prority queue working as max heap , when we fetch element from it it returns maximum element available
    // if prority queue working as min heap , when we fetch element from it it returns minimum element available

    // to make max heap
    priority_queue<int> maxii;

    // to make min heap
    priority_queue<int,vector<int>,greater<int>> mini;

    // add element
    maxii.push(1);
    maxii.push(3);
    maxii.push(2);
    maxii.push(0);

    // to print size
    cout << "Size of Priority Queue(Max Heap): " << maxii.size() << endl;

    // fetching elements from 'maxii' we always get maximum possible element
    int n = maxii.size();
    for(int i=0;i<n;i++){
        cout << maxii.top() << " ";
        maxii.pop();
    }
    cout << endl;

    // For min heap (mini)
    // add element
    mini.push(5);
    mini.push(2);
    mini.push(0);
    mini.push(4);
    mini.push(3);

    // to print size
    cout << "Size of Priority Queue(Min Heap): " << mini.size() << endl;

    // fetching elements from 'maxii' we always get maximum possible element
    n = mini.size();
    for(int i=0;i<n;i++){
        cout << mini.top() << " ";
        mini.pop();
    }
    cout << endl;

    // To check empty ? 
    cout << "Kya Priority Queue (maxii) khali hai kya ya nahi : " << maxii.empty() << endl;

    return 0;
}