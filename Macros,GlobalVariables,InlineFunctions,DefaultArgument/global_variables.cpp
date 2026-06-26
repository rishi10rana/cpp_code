#include <iostream>

using namespace std;

// Global Variable - it can be used anywhere in program
int value = 420;


void function1(){
    // value = 1000;
    cout <<  "value in function1 : " << value << endl;
}

void function2(){
    cout <<  "value in function2 : " << value << endl;

}

int main(){
    // Scope of this "num" - local of main
    int num = 10;

    // Block
    {
        // A Local Variable of Block
        int num = 2567;
        cout << "Inside Block : " << num << endl;
    }

    cout << num << endl;

    cout <<  "value in main : " << value << endl;
    function1();
    function2();

    return 0;
}