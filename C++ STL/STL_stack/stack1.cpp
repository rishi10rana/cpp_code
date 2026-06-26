#include <iostream>
#include <stack>

using namespace std;
int main(){
    // Stack is LIFO (last in first out).
    // jo sabse lsat mei wo sabse phela niklega.

    stack<string> s;
    
    // To add elements in a stack
    s.push("Rishi");
    s.push("Singh");
    s.push("Rana");

    // To view the top element of the stack
    cout << "Top element is : " << s.top() << endl;

    // To remove an element (alwasys pops from last)
    s.pop();
    cout << "After Pop: " << endl;
    cout << "Top element is : " << s.top() << endl;

    // To print size of a stack
    cout << "Size of Stack: " << s.size() << endl;

    // To check empty or not
    cout << "Stack is empty or not: " << s.empty() << endl;

    return 0;
}