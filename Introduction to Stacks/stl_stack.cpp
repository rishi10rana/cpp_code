#include <iostream>
#include <stack>

// STL Stack - works on LIFO
using namespace std;
int main(){

    // Creation of stack using stl
    stack<int> s;

    // add elements (push)
    s.push(2);
    s.push(9);

    // pops (removes) element from top 
    s.pop();

    // print the top element
    cout << "Top Element is : " << s.top() << endl;

    // check the stack is empty or not
    if(s.empty()){ // true
        cout << "Yes , Stack is Empty." << endl;
    }
    else{ // false
        cout << "No, Stack is not empty." << endl;
    }

    // print the size of stack
    cout << "Size (no of elements) : " << s.size() << endl;

    return 0;
}