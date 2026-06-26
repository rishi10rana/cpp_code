#include <iostream>
#include <vector>
using namespace std;

void printVector(vector<int>& arr,int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}
// BUBBLE SORT OPTIMIZED
void bubbleSort(vector<int>& arr, int n)
{   
    // Loop will run for rounds i= 1--> n
    for(int i=1;i<n;i++){
        // Use to check if Zero swapping in a round means array already sorted just break the loop
        bool swapped=false;

        // In a Single round iteration or comparisons from j = 0 ---> n-i
        for(int j=0;j<n-i;j++){
            // swap adjacent elements if condition satisfied
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                swapped = true;
            }
        }
        if(swapped==false){
            break;
        }
    }
}

// BUBBLE SORT BASIC
/*
void bubbleSort(vector<int>& arr, int n)
{   
    // Loop will run for rounds i= 1--> n
    for(int i=1;i<n;i++){
        // In a Single round iteration or comparisons from j = 0 ---> n-i
        for(int j=0;j<n-i;j++){
            // swap adjacent elements if condition satisfied
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}
*/


int main(){
    vector<int> arr = {1,7,9,2,3,0};
    int n = arr.size();

    cout << "Before Sort : " << endl;
    printVector(arr,n);

    cout << endl;
    bubbleSort(arr,n);
    
    cout << "After Sort : " << endl;
    printVector(arr,n);

    return 0;
}
