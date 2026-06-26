#include <iostream>

using namespace std;

int main(){
    int num = 5;

    cout << "num is = " << num << endl;

    // Address of Operator - &
    cout << "Address of num is = " << &num << endl;

    // Pointer
    int *ptr = &num;

    // To print value from ptr (* -> de-referrence operator)
    cout << "value : " << *ptr << endl;

    // to print address that is stored in ptr
    cout << "address : " << ptr << endl;

    cout << endl;
    double d = 3.14;
    double *ptr2 = &d;
    cout << "value : " << *ptr2 << endl;
    cout << "address : " << ptr2 << endl; 


    // to print size 
    cout << "size of num = " << sizeof(num) << endl;
    cout << "size of ptr = " << sizeof(ptr) << endl;
    cout << "size of ptr2 = " << sizeof(ptr2) << endl;

    return 0;
}