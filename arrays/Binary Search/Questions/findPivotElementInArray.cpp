#include <iostream>
using namespace std;

int pivotIndex(int arr[],int n){
    int start = 0, end = n-1;
    int mid = start + (end-start)/2;
    while(start<end){
        if(arr[mid]>=0){
            start = mid + 1;
        }
        else{
            end = mid;
        }
        mid = start + (end-start)/2;
    }
    return end; // end bhi return kar sakte answer dono se mil jayega
}

int main(){
    // Array = sorted , rotated
    int arr[5] = {3,8,10,17,1};
    int arr2[7] = {4,5,6,7,0,1,2};
    int arr3[2] = {3,1};
    cout << "the pivot element of arr : " << pivotIndex(arr3,2) << endl;
    return 0;
}