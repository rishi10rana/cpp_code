#include <iostream>
using namespace std;

// step-down : compare a node with its child
// iterative way for Heapify (space - O(1))
/*
*/
void Heapify(int arr[], int index, int n){
    while(true){
        int smallest = index;
        int left = 2*index + 1;
        int right = 2*index + 2;

        // find the largest element index b.w  parent, left child, right child
        if(left<n && arr[left]<arr[smallest]) smallest = left;
        if(right<n && arr[right]<arr[smallest]) smallest = right;

        // agar largest element koii mila
        if(smallest != index){
            swap(arr[index], arr[smallest]);
            //continue down to heap
            index = smallest;
        }else{ // means koii naya smallest nahi mila
            break;
        }
    }
}

// recursive way (space - logn)
/*
void Heapify(int arr[], int index, int n){
    int smallest = index;
    int left = 2*index+1;
    int right = 2*index+2;

    // find the smallest element index b/w parent , left child , right child ans store it in largest
    if(left<n && arr[left]<arr[smallest])
    smallest = left;

    if(right<n && arr[right]<arr[smallest])
    smallest = right;

    // if smallest and origianal index different means we found a small element so swap with origianl index
    if(smallest != index){
        swap(arr[index], arr[smallest]);
        // now again place this original element in correct  which is now in smallest place
        Heapify(arr, smallest, n);
    }
}
*/

void buildMinHeap(int arr[], int n){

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

    buildMinHeap(arr, 11);
    print(arr, 11);
}