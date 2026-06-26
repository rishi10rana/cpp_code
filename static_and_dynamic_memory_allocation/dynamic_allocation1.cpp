#include <iostream>
using namespace std;

int getSum(int *arr,int n){
    int sum = 0;
    for(int i=0;i<n;i++){
        sum = sum + arr[i];
    }

    return sum;
}

int main(){
    // To allocate a memory dynamically we use 'new' keyword

    // Example - creating avaribale size array
    int n;
    cout << "n: ";
    cin >> n;

    // to dynamically craete an array in heap and get address in a pointer
    int *arr = new int[n];

    // input elements
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }

    // print array
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Answer = " << getSum(arr,n);

    return 0;
}