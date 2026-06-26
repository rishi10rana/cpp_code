#include <iostream>
using namespace std;


void getSum(int arr[],int n){
    cout << sizeof(arr) << endl;

    int sum = 0;
    for(int i=0;i<n;i++){
        sum = sum + i[arr];
    }
    cout << "sum : " <<  sum <<endl;
}

int main(){
    int arr[5] = {10,20,30,40,50};

    cout << endl;
    // getSum(arr,5);

    // We can also send apart of array only
    getSum(arr+3,2);

    return 0;
}