#include <iostream>
#include <queue>

using namespace std;
int main(){
    // Queue worlks on FIFO (First in first out.)
    // Jo phela aayega wo phela niklega jaise shopping line.

    queue<string> q;

    // add elements
    q.push("Rishi");
    q.push("Singh");
    q.push("Rana");

    // to print size
    cout << "Size before Pop: " << q.size() <<endl;

    // To print first element
    cout << "First Element Currently: " << q.front() << endl;

    // To print last element
    cout << "Last Element Currently: " << q.back() << endl;
    
    // To pop element (in queue always done from front)
    q.pop();

    cout << "First Element after Pop: " << q.front() <<endl;
    cout << "Size after Pop: " << q.size() <<endl;

    return 0;
}