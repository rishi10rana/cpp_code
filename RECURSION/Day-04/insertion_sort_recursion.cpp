#include <iostream>
using namespace std;

void print(int arr[],int size){
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
}

void insertionSort(int arr[],int n,int startIndex){
    // Base Case
    if(startIndex==n){
        return; // do nothing now array is sorted now
    }

    // Solve for 1 case
    int temp = arr[startIndex];
    int j=startIndex-1;
    for(;j>=0;j--){
        if(arr[j]>temp){
            arr[j+1]=arr[j];
        }
        else{
            break;
        }
    }
    arr[j+1]=temp;

    // Recursive Call
    insertionSort(arr,n,startIndex+1);
}

int main(){
    int arr[5] = {64,25,12,22,11};

    cout << "Before Sorting: " << endl;
    print(arr,5);

    insertionSort(arr,5,1);

    cout << endl;
    cout << "After Sorting: " << endl;
    print(arr,5);
    return 0;
}