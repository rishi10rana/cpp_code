#include <iostream>
#include <vector>

// INSERTION SORT
using namespace std;

void printVector(vector<int>& arr,int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}

// Using For Loop
/*
void insertionSort(vector<int>& arr,int n){

    for(int i=1;i<n;i++){
        int temp = arr[i];
        int j= i-1;
        for(;j>=0;j--){
            if(arr[j]>temp){
                arr[j+1]=arr[j];
            }
            else{
                break;
            }
        }
        arr[j+1]=temp;
    }
}
*/

// Using While Loop
void insertionSort(vector<int>& arr,int n){
    int i=1;
    while(i<n){
        int temp = arr[i];
        int j = i-1;
        while(j>=0){
            if(arr[j]>temp){
                arr[j+1] = arr[j];
            }
            else{
                break;
            }
            j--;
        }
        arr[j+1] = temp;
        i++;
    }
}

int main(){
    vector<int> arr = {10,1,7,4,8,2,11};
    int n = arr.size();

    cout << "Before Sort : " << endl;
    printVector(arr,n);

    cout << endl;
    insertionSort(arr,n);
    
    cout << "After Sort : " << endl;
    printVector(arr,n);
    return 0;
}