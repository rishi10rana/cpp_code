#include <iostream>
using namespace std;

// Linear Search in Array
bool linearSearch(int arr[],int n,int key){
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            return 1;
        }
    }
    return 0;
}

int main(){
    int arr[] = {5, 7, -2, 10 , 22, -2, 0, 5, 22, 1};

    int key;
    cout << "Enter the element to search for : " << endl;
    cin >> key;

    bool found = linearSearch(arr,10,key);
    if(found){
        cout << "Key is Present." << endl;
    }
    else{
        cout << "Key is Absent." << endl;
    }

    return 0;
}   