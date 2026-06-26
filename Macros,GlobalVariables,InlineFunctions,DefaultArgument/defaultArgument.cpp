#include <iostream>
using namespace std;

// Default Argument

// Provided a default argument start = 0
void print(int arr[],int n,int start=0){
    for(int i=start;i<n;i++){
        cout << arr[i] << " ";
    }
}

int main(){
    int arr[5] = {1,4,7,8,9};
    int size = 5;

    print(arr,size,3);
    cout << endl;
    print(arr,size);

    return 0;
}