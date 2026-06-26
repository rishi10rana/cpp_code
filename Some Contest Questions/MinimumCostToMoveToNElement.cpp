#include <iostream>
#include<vector>
using namespace std;

int minCost(int arr[], int N){
    int cost = 0;

    int i = 0;
    while(i<N-1){
        int store= 0;
        for(int j=i+1;j<N;j++){
            if(arr[j]%arr[i]==0){
                store = j;  
            }
        }

        if(i!=N-2 && store!=0){
            cost = cost + arr[i];
            arr[store] = arr[store] + 1;
            i = store;
        }
        else{
            cost = cost + 1;
            i++;
        }
    }

    return cost;
}

void printArray(int arr[], int size){
    cout << "\nPrinting the Array - " << endl;
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
    cout << "Printing Done." << endl;
}

int main(){
    int arr1[] = {2,7,9,11,4};
    int N1 = 5;
    printArray(arr1,5);
    cout << "ans = " << minCost(arr1,5) << endl;


    int arr2[] = {3,4,7,9};
    int N2 = 4;
    printArray(arr2,4);
    cout << "ans = " << minCost(arr2,4) << endl;

    
    int arr3[] = {2,4,7,11,13,17,19,23,27,25};
    int N3 = 10;
    printArray(arr3,10);
    cout << "ans = " << minCost(arr3,10) << endl;
    


    return 0;
}