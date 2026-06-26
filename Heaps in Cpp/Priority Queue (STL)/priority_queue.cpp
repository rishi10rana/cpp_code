#include<iostream>
#include<queue>

using namespace std;
int main(){

    // by deafult the priority queue created in the max heap
    // jo max eleement hota wo humesha top mei hota
    priority_queue<int> p;

    // add elements
    p.push(6);    
    p.push(69);    
    p.push(50);    
    p.push(10);    
    p.push(3);
    
    // size 
    cout << "size of priority queue: " << p.size() << endl;
    
    // get the top element
    int x = p.top();
    cout << "Top Element: " << x << endl;

    // pop the element (top element(max value) pop hota humesha)
    p.pop();
    cout << "Popped Element: " << x << endl;

    // print all the elements
    while(!p.empty()){
        cout << p.top() << " ";
        p.pop();
    }


    cout << endl;
    cout << endl;
    cout << endl;

    // To create a min heap priority queue
    // jisme minimum value humesha top mei hoti
    priority_queue<int, vector<int>, greater<int>> p1;
    
     // add elements
    p1.push(6);    
    p1.push(69);    
    p1.push(50);    
    p1.push(10);    
    p1.push(3);
    
    // size 
    cout << "size of priority queue: " << p1.size() << endl;
    
    // get the top element
    int y = p1.top();
    cout << "Top Element: " << y << endl;

    // pop the element (top element(min value) pop hota humesha)
    p1.pop();
    cout << "Popped Element: " << y << endl;

    // print all the elements
    while(!p1.empty()){
        cout << p1.top() << " ";
        p1.pop();
    }

    return 0;
}
