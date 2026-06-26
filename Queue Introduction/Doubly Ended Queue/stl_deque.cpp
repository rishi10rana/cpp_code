#include <iostream>
#include <deque>

using namespace std;

int main(){
    
    // create doubly ended queue 
    deque<int> d;

    // push at front
    d.push_front(12);

    // push at rear
    d.push_back(14);

    // print front
    cout << "front: " << d.front() << endl;
    // print back
    cout << "second:" << d.back() << endl;

    // print size
    cout << "size: " << d.size() << endl;

    // pop from front
    d.pop_front();
    // print front
    cout << "front: " << d.front() << endl;
    // print back
    cout << "second:" << d.back() << endl;  

    // pop from back
    d.pop_back();

    // check deque empty or not
    if(d.empty()){
        cout << "Yes Empty" << endl;
    }else{
        cout << "Not Empty" << endl;
    }

    return 0;
}