#include<bits/stdc++.h>
using namespace std;


int main(){
    
    // stack
    stack<int> st;

    // push elements
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    // print the top element of stack
    cout << st.top() << endl;
    
    // print size of stack
    cout << st.size() << endl;

    // check empty 
    cout << st.empty() << endl;

    // pop element from stack
    int popped = st.top();
    st.pop();
    cout << "popped element : " << popped << endl;
     

    cout << st.size() << endl;

    // print stack
    // while (!st.empty())
    // {
    //     cout << st.top() << " ";
    //     st.pop();
    // }
    
    stack<int> st2;
    st2.push(101);
    st2.push(102);
    st2.push(103);


    // swap the content of two stacks
    st.swap(st2);

    while (!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }

    cout << endl;
    while (!st2.empty())
    {
        cout << st2.top() << " ";
        st2.pop();
    }



    return 0;
}