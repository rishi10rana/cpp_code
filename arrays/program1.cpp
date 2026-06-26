#include <iostream>
using namespace std;

void printArray(int arr[], int size){
    cout << "\nPrinting the Array - " << endl;
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
    cout << "Printing Done." << endl;
}

int main(){

    // Declare arrays
    int number[15];

    // accessing array elements
    cout << "value at 0 index = " << number[0] << endl;
    // cout << "value at 20th index = " << number[20] << endl; // this will give us a warning as 20th index is out of range
        
    // initilaize an array
    int second[3] = {5, 7 , 11};

    // access elements
    cout << "value at the 2nd index = " << second[2] << endl;

    int third[15]={2,7};
    // Display array elements using for loop (Traversing)
    // int n = 15;
    // for(int i=0;i<n;i++){
    //     cout << third[i] << " " ;
    // }
    printArray(third,15);
  
    // intializing all elements of an array with 0.
    int fourth[10] = {0};
    // n = 10;
    // cout << "\nprinting the array fourth : " << endl;
    // for(int i=0;i<n;i++){
    //     cout << fourth[i] << " " ;
    // }
    printArray(fourth,10);

    int fifth[10] = {1};
    int n = 10;
    // cout << "\nprinting the array fifth : " << endl;
    // for(int i=0;i<n;i++){
    //     cout << fifth[i] << " " ;
    // }
    printArray(fifth,10);

    // initializing all elements with same integer.
    int sixth[10];
    n = 10;
    for(int i=0;i<n;i++){
        sixth[i] = -5;
    }
    // cout << "\nprinting the array sixth : " << endl;
    // for(int i=0;i<n;i++){
    //     cout << sixth[i] << " " ;
    // }    
    printArray(sixth,10);

    cout << "\nEverything is fine." << endl;

    for(int i = 0;i<=10;i++){
        cout << "Hello I am using Helix." << endl;
    }
    return 0;
}
