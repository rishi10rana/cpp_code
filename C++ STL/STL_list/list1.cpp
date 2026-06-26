#include <iostream>
#include <list>

using namespace std;
int main(){
    // List is implementation using Double Linked List - which have two pointer front and back
    // No direct access using [] or at , we need to firs ttraverse their to access it.
    list<int> l;

    // to add from front
    l.push_front(10);
    // to add from back
    l.push_back(20);

    // print list
    for(int i : l){
        cout << i << " ";
    }
    cout << endl;

    // to pop from front
    // l.pop_front();
    // to pop from back
    // l.pop_back();

    // print list
    for(int i : l){
        cout << i << " ";
    }
    cout << endl;

    // To print size of list
    cout << "Size of List(no. of elements) : " << l.size() << endl;

    // Erase to remove element from certain postion using iterators
    l.erase(l.begin());
    cout << "After Erase - " << endl;
    for(int i : l){
        cout << i << " ";
    }
    cout << endl;
    

    return 0;
}