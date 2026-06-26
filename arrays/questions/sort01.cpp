#include <iostream>
using namespace std;
void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}

void sort01(int arr[],int n){
    int i=0 , j=n-1;
    int step = 0;

    while(i<j){
        cout << "Step" << step << endl;
        printArray(arr,n);
        cout << endl;
        step++;

        while(arr[i]==0){
            i++;
        }

        while(arr[j]==1){
            j--;
        }
        if(i<j){
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
}
int main(){
    // int arr[8] = {1,1,0,0,0,0,1,0};
    int arr[6] = {0,1,0,1,1,0};

    sort01(arr,6);
    cout << endl;
    printArray(arr,6);
    return 0;
}