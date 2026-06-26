#include <iostream>
using namespace std;

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}
void sort012(int arr[],int n){
    // Algo
    int steps = 1;
    int low=0,mid=0,high=n-1;

    while(mid<high){
        cout << "Steps: " << steps << endl;
        printArray(arr,n);
        cout << endl;
        steps++;

        if(arr[mid]==0){
            swap(arr[mid],arr[low]);
            mid++;
            low++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else if(arr[mid]==2){
            swap(arr[mid],arr[high]);
            high--;
        }
    }
}
int main(){
    int arr[9] = {0,2,2,1,0,1,1,0,2};
    sort012(arr,9);
    cout << endl;
    printArray(arr,9);
    return 0;
}