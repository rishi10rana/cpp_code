#include <iostream>
#include <queue>
using namespace std;

// function to print a queue pass it by value in function to create a copy so that no chnage in orginal queue
void printQueue(queue<int> q){
    while (!q.empty())
    {
        int first = q.front();
        q.pop();
        cout << first << " ";
    }
    
}

int main(){
    // craete a queue
    queue<int> q;

    // add elements (alwsy done at rear)
    q.push(10);
    q.push(20);
    q.push(30);

    // print the first element of queue that is at front
    cout << "front : " <<  q.front() << endl;

    // size of the queue
    cout << "size : " <<  q.size() << endl;

    // pop the element (always done from front) - it does not return anything
    q.pop();
    q.pop();

    // print the first element of queue that is at front
    cout << "front : " <<  q.front() << endl;

    // size of the queue
    cout << "size : " <<  q.size() << endl;
    
    // check queue empty
    if(q.empty()){
        cout << "Queue is Empty." << endl;
    }else{
        cout << "Queue Not Empty" << endl;
    }

    // curently queue [30]
    // make i [30,20,100,50,99]
    q.push(20);
    q.push(100);
    q.push(50);
    q.push(99);

    // print the queue
    printQueue(q);

    // size
    cout << endl;
    cout << q.size() << endl;

    q.pop();

    printQueue(q);

    return 0;   
}