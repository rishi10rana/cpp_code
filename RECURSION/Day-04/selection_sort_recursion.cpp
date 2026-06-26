#include <iostream>
using namespace std;

void print(int arr[],int size){
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
}

int minIndex(int arr[],int n,int i){
    if(i==n){
        return i;    
    }

    int k = minIndex(arr,n,i+1);

    return (arr[i]<arr[k])? i : k;
}

void selectionSort(int arr[],int n,int startIndex=0){
    // Base Case
    if(startIndex==n-1){
        return; // do nothing already sorted
    }

    // solve for 1 case
    int k = minIndex(arr,n-1,startIndex); 
    if(k!=startIndex){
        swap(arr[k],arr[startIndex]);
    }

    //recursion call
    selectionSort(arr,n,startIndex+1);
}

int main(){
    int arr[6] = {3, 1, 5, 2, 7, 0};
    // int arr[5] = {64,25,12,22,11};

    cout << "Before Sorting: " << endl;
    print(arr,6);

    selectionSort(arr,6);

    cout << endl;
    cout << "After Sorting: " << endl;
    print(arr,6);
    return 0;
}