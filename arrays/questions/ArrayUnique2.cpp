#include <iostream>
using namespace std;

int uniqueElement(int arr[],int size){
    int ans = 0;
    for(int i=0;i<size;i++){
        ans = ans^arr[i];
    }
    return ans;
}

int main(){
    int arr[100];
    int N;
    cout << "N : " << endl;
    cin >> N;
    for(int i=0;i<N;i++){
        cin >> arr[i];
    }
    cout << "Unique Element = " << uniqueElement(arr,N) << endl;
    return 0;
}