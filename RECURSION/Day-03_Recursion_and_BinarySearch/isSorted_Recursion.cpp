#include <iostream>
using namespace std;

bool isSorted(int arr[],int size){
    if(size==0 || size==1){
        return true; 
    }
    if(arr[0]>arr[1]){
        return false; // not sorted
    }

    int ans = isSorted(arr+1,size-1);
    return ans;
}

int main(){
    int arr[] = {2,4,9,6,11,13};

    if(isSorted(arr,6)){
        cout << "\nYes Sorted." << endl;
    }
    else{
        cout << "\nNot Sorted." << endl;
    }
    return 0;
}