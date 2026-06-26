#include <iostream>

using namespace std;

// Stack implementation using array
class Stack{
    public:
    // properties
    int *arr;
    int top;
    int size;

    // Constructor
    Stack(int size){
        // initialization
        this->size = size;
        arr = new int[size];
        top = -1;
    }

    // functions
    void push(int value){ // O(1)
        // check if space available
        if(size-top>1){ // means this makes sure atleast one space avialble
            top++;
            arr[top] = value;
        }
        else{
            cout << "Stack is Full - OverFlow!" << endl;
            return;
        }
    }

    void pop(){ // O(1)
        // check if elements are their are not
        if(top>=0){
            top--;
        }
        else{
            cout << "Stack is Empty Already!" << endl;
        }
    }

    int peek(){ // O(1)
        // check elements are their or not
        if(top>=0){
            return arr[top];
        }
        cout << "Stack is Empty so no top." << endl;
        return -1;
    }

    bool isEmpty(){ // O(1)
        if(top==-1){
            return true;
        }
        else{
            return false;
        }
    }
};

int main(){
    Stack st(5);

    st.push(22);
    st.push(43);
    st.push(44);
    // st.push(100);
    // st.push(200);
    // st.push(500);

    /*
    cout << "Top of Stack : " << st.peek() << endl;

    st.pop();
    cout << "Top of Stack : " << st.peek() << endl;

    st.pop();
    cout << "Top of Stack : " << st.peek() << endl;

    st.pop();
    cout << "Top of Stack : " << st.peek() << endl;

    if(st.isEmpty()){
        cout << "Yes is Empty." << endl;
    }else{
        cout << "Not Empty." << endl;
    }
    */

    return 0;
}