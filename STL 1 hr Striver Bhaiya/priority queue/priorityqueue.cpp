#include<bits/stdc++.h>
using namespace std;


int main(){
    
    // priority queue (max heap) ismei max value humesh top pe rehti hai (ismei element aisa hunnga chota se bada)

    // 2 , 5, 8, 1o
    /*
    priority_queue<int> pq1;

    // push elements
    pq1.push(5);
    pq1.push(2);
    pq1.push(8);
    pq1.emplace(10);


    cout << pq1.top() << endl; // 10
    
    // to remove element
    pq1.pop();

    cout << pq1.top() << endl; // 8

    // can check size and emptyu
    cout << pq1.size() << endl;

    cout << pq1.empty() << endl;
    */



    // priority queue (min heap) chota element top par rahenga  (ismei elemetn store hona bade se chota)
    // 10, 8 ,5 , 2
    priority_queue<int , vector<int> , greater<int>> pq2;

    pq2.push(5);
    pq2.push(2);
    pq2.push(8);
    pq2.emplace(10);

    cout << pq2.top() << endl;
    
    // to remove element
    pq2.pop();

    cout << pq2.top() << endl;
    return 0;
}