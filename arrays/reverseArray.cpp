#include <iostream>
using namespace std;
// Reverse an Array

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}

void reverseArray(int arr[],int n){
    int start = 0;
    int end = n-1;
    int temp;
    while(start<=end){
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        // swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

int main(){
    int arr[6] = {1,4,0,5,-2,-15}; // even case
    int brr[5] = {2,6,3,9,4}; // odd case

    cout << "Input Array = " << endl;
    printArray(arr,6);
    cout << "\n";
    printArray(brr,5);

    reverseArray(arr,6);
    reverseArray(brr,5);

    cout << "\n";
    cout << "Reverse Array = " << endl;
    printArray(arr,6);
    cout << "\n";
    printArray(brr,5);
}
