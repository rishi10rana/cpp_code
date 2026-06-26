#include <iostream>
#include <deque>

using namespace std;
int main(){
    // deque also called doubly ended queue
    // deque allows insertion(push) and deletion(pop) from both the end front and back
    // deque does not store elements in contagious memory location
    //deque is implememnted using many static arrays means our elements are in real stored in many diiferent static array
    // deque also allows us to randomly access elements
    // deque is also dynamic.

    deque<int> d;

    // to add element from back
    d.push_back(1);

    // to add element from front
    d.push_front(2);

    // print deque
    for(int i=0;i<d.size();i++){
        cout << d[i] << " ";
    }
    cout << endl;

    // to pop element from back
    // d.pop_back();

    // to pop element from front
    // d.pop_front();
    for(int i=0;i<d.size();i++){
        cout << d[i] << " ";
    }
    cout << endl;

    // at fucntion to print an element given index
    cout << "print element at index 1: " <<d.at(1) << endl;

    cout << "front element: " << d.front() << endl;
    cout << "last element: " << d.back() << endl;

    // erase fuction can be sued to clear whole deque , or an remove an element or range of element
    cout << "Size before erase: " << d.size() << endl;
    d.erase(d.begin(),d.begin()+1);
    // .begin() and .end() vsn be used as iteartor or placeholder for start and end
    cout << "Size after erase: " << d.size() << endl;

    for(int i=0;i<d.size();i++){
        cout << d[i] << " ";
    }
    cout << endl;

    d.push_back(100);
    d.push_back(200);
    d.push_back(300);
    cout << "Before Clear: " << endl;
    cout << "Size: " << d.size() << endl;
    for(int i=0;i<d.size();i++){
        cout << d[i] << " ";
    }
    cout << endl;

    // clear to remove all elements from deque
    d.clear();
    cout << "After Clear: " << endl;
    cout << "Size: " << d.size() << endl;
    
    for(int i=0;i<d.size();i++){
        cout << d[i] << " ";
    }
    cout << endl;

    return 0;
}