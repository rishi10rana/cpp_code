#include<iostream>
#include<vector>

using namespace std;

void printVector(vector<int>& arr,int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}

void reverse_Array(vector<int>& arr,int n){
    int start = 0;
    int end = n-1;
    while(start<=end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

int main(){
    vector<int> arr = {11,7,3,12,4};
    int n = arr.size();

    cout << "Before Array : " << endl;
    printVector(arr,n);

    cout << endl;
    reverse_Array(arr,n);
    
    cout << "After Reverse : " << endl;
    printVector(arr,n);

    return 0;
}