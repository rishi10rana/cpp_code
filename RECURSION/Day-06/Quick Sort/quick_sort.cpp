#include <iostream>
using namespace std;

void print(int arr[],int size){
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
}

int partition(int arr[],int s,int e){
    // find pivot element
    int pivot = arr[s];

    // count elements which are less than pivot
    int count = 0;
    for(int i=s+1;i<=e;i++){
        if(arr[i]<=pivot){
            count++;
        }
    }

    // swap pivot element to its correct position
    int pivotIndex = s + count;
    swap(arr[s],arr[pivotIndex]);

    // fulfil condition of all elements in left of pivot should be samll and all elements in right should be large using 2 Pointer
    int i = s;
    int j = e;
    while(i<pivotIndex && j>pivotIndex){
        while(arr[i]<=pivot){
            i++;
        }
        while(arr[j]>pivot){
            j--;
        }
        if(i<pivotIndex && j>pivotIndex){
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    return pivotIndex;
}

void quickSort(int arr[],int s,int e){
    // Base Case
    if(s>=e){
        return; // stop becasue single element array are already sorted
    }

    // find pivot using partition function
    int p = partition(arr,s,e); // returns the pivot index

    // then finally using recursion do partitioning
    quickSort(arr,s,p-1);
    quickSort(arr,p+1,e);
}   

int main(){
    int arr[5] = {4,1,3,5,2};
    int n = 5;

    cout << "Before Sorting: " << endl;
    print(arr,n);

    quickSort(arr,0,n-1);

    cout << endl;
    cout << "After Sorting: " << endl;
    print(arr,n);


    return 0;
}