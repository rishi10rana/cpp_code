#include <iostream>
#include <stack>

// reverse a string , T.C = O(n) , S.C = O(n)
using namespace std;
int main(){
    string str = "shivani";
    stack<char> st;
    string result = "";

    // push all characters in stack
    for(int i=0;i<str.length();i++){
        st.push(str[i]);
    }

    // pop all acharacters and store in answer
    // stack pop elemnts from end so we get reverse string
    while(!st.empty()){
        char ch = st.top();
        result.push_back(ch);
        st.pop();
    }

    cout << result << endl;
}