#include <iostream>
using namespace std;

// To Count Inversion using for loop
int countInversion(int arr[], int n){
    int count = 0;

    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                count++;
            }
        }
    }

    return count;
}

int main(){
    // int arr[5] = {10,5,3,2,1};
    // int arr[3] = {7,8,12};
    // int arr[5] = {9,2,4};
    int arr[9] = {3,1,2,4,1,5,2,6,4};

    int ans = countInversion(arr,9);
    cout << "Count Inversion = " << ans << endl;
    return 0;
}