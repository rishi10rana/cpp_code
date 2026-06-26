#include <iostream>
using namespace std;

// Program to print sum of all elements in an arrray
int sumArray(int arr[],int n){
    int sum = 0;
    for(int i=0;i<n;i++){
        sum = sum + arr[i];
    }
    return sum;
}

int main(){
    int size;
    cout << "size: ";
    cin >> size;

    int arr[100];
    for(int i=0;i<size;i++){
        cin >> arr[i];
    }

    cout << "Sum of all elements in array = " << sumArray(arr,size) << endl;
}