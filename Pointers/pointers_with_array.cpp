#include <iostream>
using namespace std;

int main(){
    /*
    int arr[10]={23,2,5};

    // address of first address of array
    cout << "address of first location in array : "<< arr << endl;
    cout << "address of first location in array : "<< &arr[0] << endl;

    // Playing with pointer in array
    cout << "4th : " << *arr << endl; 
    cout << "5th : " << *arr + 1 << endl; 
    cout << "6th : " << *(arr + 1) << endl; 
    cout << "7th : " << *(arr) + 1 << endl; 
    */


    // Internal Working how we access elemenet of arr
    /*
    int arr[4] = {23,122,41,67};
    // Different way to access element in array
    cout << arr[2] << endl;
    cout << 2[arr] << endl;
    
    // internal formula to access is
    cout << *(arr+2) << endl;
    */



    // Playing with array and pointer
    /*
    int temp[10] = {1,2};

    cout << sizeof(temp) << endl;
    cout << sizeof(*temp) << endl;
    cout << sizeof(&temp) << endl;

    int *ptr = &temp[0];
    
    cout << endl;
    cout << sizeof(ptr) << endl;
    cout << sizeof(*ptr) << endl;
    cout << sizeof(&ptr) << endl;
    */


    // Address of operator
    /*
    int a[20] = {1,2,3,4};

    cout << "--> "<< &a[0] << endl;
    // cout << &a << endl;
    // cout << a << endl;

    int *p = &a[0];

    cout << "--> " << &p << endl;
    */


    // symbol table
    int arr[10];
    // error you acnnot chnage the address which is assigned to an array name in symbol table
    // arr = arr + 1;

    int *p = &arr[0];
    cout << p << endl;
    p = p + 1; // this makes the pointer to point to next memory block
    cout << p << endl;


    return 0;
}