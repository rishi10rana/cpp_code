#include<bits/stdc++.h>
using namespace std;


int main(){
    
    queue<int> q;

    // push elements  ye humesh rear se hota
    q.push(10);
    q.push(20);
    q.emplace(30);
    q.emplace(40);

    // print size
    cout << q.size() << endl;

    // pop element ye humesh front se hota
    q.pop();

    // see front element
    cout << q.front() << endl;

    // see back element
    cout << q.back() << endl;

    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;

    return 0;
}