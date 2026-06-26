#include <iostream>
using namespace std;

bool uniqueOccurance(int arr[],int N){
    int arr2[N];
    for(int i=0;i<N;i++){
        int count = 0;
        for(int j=0;j<N;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        arr2[i]=count;
    }

    // Sort arr2 having counts
    for(int i=0;i<N;i++){
        for(int j=i+1;j<N-i;j++){
             if(arr[i]>arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
             }
        }
    }

    // Check for uniqueness in arr2
    for(int i=0;i<N;i=i+arr[i]){
        if(arr[i]==arr[i+arr[i]]){
            return false;
        }
    }
    return true;
}

int main(){
    int arr[100];
    int  N;
    cout << "Enter N: " << endl;
    cin >> N;

    cout << "Enter Elements :- " << endl;
    for(int i=0;i<N;i++){
        cin >> arr[i];
    }

    if(uniqueOccurance(arr,N)){
        cout << "True";
    }
    else{
        cout << "False";
    }

    return 0;
}