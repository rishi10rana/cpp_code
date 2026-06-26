#include <iostream>
using namespace std;

// step-down : compare a node with its child
// iterative way for Heapify (space - O(1))
void Heapify(int arr[], int index, int n){
    while(true){
        int largest = index;
        int left = 2*index + 1;
        int right = 2*index + 2;

        // find the largest element index b.w  parent, left child, right child
        if(left<n && arr[left]>arr[largest]) largest = left;
        if(right<n && arr[right]>arr[largest]) largest = right;

        // agar largest element koii mila
        if(largest != index){
            swap(arr[index], arr[largest]);
            //continue down to heap
            index = largest;
        }else{ // means koii naya largest nahi mila
            break;
        }
    }
}

// recursive way (space - logn)
/*
void Heapify(int arr[], int index, int n){
    int largest = index;
    int left = 2*index+1;
    int right = 2*index+2;

    // find the largest element index b/w parent , left child , right child ans store it in largest
    if(left<n && arr[left]>arr[largest])
    largest = left;

    if(right<n && arr[right]>arr[largest])
    largest = right;

    // if largest and origianal index different means we go a large element so swap with origianl index
    if(largest != index){
        swap(arr[index], arr[largest]);
        // now again place this original element in correct  which is now in largest place
        Heapify(arr, largest, n);
    }
}
*/


// ex the max heap we got - 30 24 20 23 19 12 18 22 14 17 15 
// now sort it
// T.C = O(n) + O(nlogn) = O(nlogn)
// Space = 1. heapify (recursion) = O(logn)
//         2. heapify (iterative) = O(1)
void heapSort(int arr[], int n){

    // last wale node ko first walo se replace karte raho aur fhir first wale pe heapify lagate raho
    // jab 0 tak pahuch jaye tab rok do 0 ke lia akrne ki zarrurat nahi
    for(int i=n-1;i>0;i--){
        swap(arr[0], arr[i]);
        Heapify(arr, 0, i);
    }
}


void buildMaxHeap(int arr[], int n){

    for(int i=(n/2)-1;i>=0;i--){
        Heapify(arr, i, n);
    }
}

void print(int arr[], int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int arr[] = {14,15,12,22,17,20,18,24,23,30,19};

    buildMaxHeap(arr, 11);

    heapSort(arr, 11);

    print(arr, 11);
}