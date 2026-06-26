#include <iostream>
using namespace std;

void print(int arr[],int size){
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
}

void bubbleSort(int arr[],int n){
    // Base Case
    if(n==0||n==1){
        return; // already sorted do nothing
    }

    // Solve for One Case(larger wale ko end mei rakhdega)
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
        }
    }

    bubbleSort(arr,n-1);
}

int main(){
    int arr[6] = {5,3,4,11,7,1};

    cout << "Before Sorting: " << endl;
    print(arr,6);

    bubbleSort(arr,6);

    cout << endl;
    cout << "After Sorting: " << endl;
    print(arr,6);
    return 0;
}