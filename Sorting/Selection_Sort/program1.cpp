#include <iostream>
#include <vector>

// SELECTION SORT
using namespace std;
void printVector(vector<int>& arr,int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}

void selectionSort(vector<int>& arr,int n){
    for(int i=0;i<n-1;i++){
        int minIndex = i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minIndex]){
                minIndex = j;
            }
        }
        swap(arr[i],arr[minIndex]);
    }
}

int main(){
    vector<int> arr = {1,7,9,2,3,0};
    int n = arr.size();

    cout << "Before Sort : " << endl;
    printVector(arr,n);

    cout << endl;
    selectionSort(arr,n);
    
    cout << "After Sort : " << endl;
    printVector(arr,n);

    return 0;
}
