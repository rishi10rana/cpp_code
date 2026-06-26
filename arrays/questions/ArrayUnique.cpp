#include <iostream>
using namespace std;

int findUnique(int arr[], int size){
    for(int i=0;i<size;i++){
        int count = 0;
        for(int j=0;j<size;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(count==1){
            // Unique element found
            return arr[i];
        }
    }
    return 0;
}

int main(){
    int arr[100];
    int N;
    cout << "Enter size : " << endl;
    cin >> N;

    for(int i=0;i<N;i++){
        cin >> arr[i];
    }

    int result = findUnique(arr,N);
    cout << "The Unique element : " << result << endl;
    return 0;
}