#include <iostream>
using namespace std;

void print(int arr[],int size){
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
}

void merge(int arr[],int start,int end){
    int mid = start + (end-start)/2;

    // find size of left half and right half
    int len1 = mid - start + 1;
    int len2 = end - mid;

    // create two arrays to copy two different halfes
    int *left = new int[len1];
    int *right = new int[len2];

    // copy elements
    int mainIndex = start;
    for(int i=0;i<len1;i++){
        left[i] = arr[mainIndex];
        mainIndex++;
    }
    for(int i=0;i<len2;i++){
        right[i] = arr[mainIndex];
        mainIndex++;
    }

    // merge above two arrays in sorted form
    mainIndex = start; // pointer for main array

    int i = 0; // pointer for left array
    int j= 0;   // pointer for right array

    while(i<len1 && j<len2){
        if(left[i]<right[j]){
            arr[mainIndex] = left[i];
            mainIndex++;
            i++;
        }
        else{
            arr[mainIndex] = right[j];
            mainIndex++;
            j++;
        }
    }

    while(i<len1){
        arr[mainIndex++] = left[i++];
    }

    while(j<len2){
        arr[mainIndex++] = right[j++];
    }

    // Free dynamically created memory
    delete []left;
    delete []right;
}

void mergeSort(int arr[],int start,int end){
    // Base Case
    if(start>=end){
        return; // stop dividing the arrays in two halfs
    }

    int mid = start + (end-start)/2;

    // Divide in left half
    mergeSort(arr,start,mid);

    // Divide in right half
    mergeSort(arr,mid+1,end);

    // merge them finally in sorted way
    merge(arr,start,end);
}

int main(){
    int arr[7] = {38,27,43,3,9,82,10};
    int n = 7;
    cout << "Before Sorting: " << endl;
    print(arr,7);

    mergeSort(arr,0,n-1);

    cout << endl;
    cout << "After Sorting: " << endl;
    print(arr,7);
    return 0;

    return 0;
}