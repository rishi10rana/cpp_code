#include <iostream>
using namespace std;

bool binarySearch(int arr[],int start,int end,int key){
    // 1st - Base case
    if(start>end){
        return false;
    }

    int mid = start + (end-start)/2; // first find mid
    // 2nd - Base Case
    if(arr[mid]==key){
        return true;
    }

    if(arr[mid]<key){ // search in right half using recursive call
        return binarySearch(arr,mid+1,end,key);
    }
    else{ // search in left half using recursive call
        return binarySearch(arr,start,mid-1,key);
    }
}

int main(){
    int arr[6] = {2,4,6,10,14,18};

    int size = 6;
    int key = 4;
    if(binarySearch(arr,0,size-1,key)){
        cout << "Key Present" << endl;
    }
    else{
        cout << "Key Absent" << endl;
    }

    return 0;
}