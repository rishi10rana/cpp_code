#include <iostream>
using namespace std;
int binarySearch(int arr[],int size,int key){
    int low = 0, high = size-1;
    // int mid = (low + high)/2;
    // Optimized way to Calculate Mid
    int mid = low + (high-low)/2;
    while(low<=high){
        // if found the element (key)
        if(arr[mid]==key){
            return mid;
        }
        // search in right part
        else if(arr[mid]<key){
            low = mid+1;
        }
        // search in left part
        else{
            high = mid-1;
        }
        // mid = (low + high)/2;
        // Optimized way to Calculate Mid
        mid = low + (high-low)/2;
    }
    // if not found element (key)
    return -1;
}

int main(){
    int even[6] = {2,4,6,8,12,18};
    int odd[5] = {3,8,11,14,16};

    // int index = binarySearch(even,6,1);
    int index = binarySearch(odd,5,11);
    cout << "Index of key is : " << index << endl;

}