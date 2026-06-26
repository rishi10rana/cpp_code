#include <iostream>
using namespace std;

int main(){
    // bad practice
    // int *ptr;
    // cout << *ptr << endl;

    // int *ptr = 0;
    // cout << *ptr << endl;

    /*
    int i = 89;

    int *v = &i;
    cout << v << endl;
    cout << *v << endl;

    int *ptr = 0;
    ptr = &i;

    cout << ptr << endl;
    cout << *ptr << endl;
    */

    /*
    int num = 5;
    int a = num;
    cout << num << endl;
    a++;
    cout << num << endl;
    */

    // Modifying value using pointer

    /*
    int num = 5;
    int *p = &num;

    int a = *p; // storing only value
    cout << num << endl;
    cout << "a: " << a <<endl;
    a++;
    cout << num << endl;
    cout << "a: " << a <<endl;
    */

    /*
    int num = 5;
    int *ptr = &num;

    cout << num << endl;
    (*ptr)++;

    cout << num << endl;

    (*ptr) = (*ptr) * 2;
    cout << num << endl;
    */

    // Copying Pointer
    /*
    int num = 5;
    int *p = &num;
    int *q = p;

    cout << p << "-" << q << endl;
    cout << *p << "-" << *q << endl;
    */

    // Pointer Arithmetic
    int num = 5;
    int *p = &num; 

    cout << num << endl;
    *p = *p + 1;
    cout << num << endl;

    cout << p << endl;
    p = p + 1; // this wil make the pointer point to next address by adding 4 byte to previous address

    cout << p << endl;

    return 0;
}