#include <iostream>
using namespace std;

// Method - 1
int arraySum(int arr[],int size,int start){
    // base case
    if(start==size){
        return 0;
    }

    int ans = arr[start] + arraySum(arr,size,start+1);
    return ans;
}

// Method - 2
int arraySum(int arr[],int size){
    // base case
    if(size==0){
        return 0;
    }
    if(size==1){
        return arr[0];
    }
    int remainingPart = arraySum(arr+1,size-1);
    int sum = arr[0] + remainingPart;
    return sum;
}

int main(){
    // int arr[5] = {1,2,3,4,5};
    int arr[5] = {10,20,30,40,50};

    // int result = arraySum(arr,5,0);
    int result = arraySum(arr,5);
    cout << "sum = " << result << endl;

    return 0;
}