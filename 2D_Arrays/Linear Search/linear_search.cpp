#include <iostream>
using namespace std;

// Linear Search in 2D Array - Time complexity - O(mn) where m-> no of rows,n->no of cols
bool search2D(int arr[][4],int target,int rows,int cols){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(arr[i][j]==target){
                return true;
            }
        }
    }
    return false;
}

int main(){
    // Create 2-D Array
    int arr[3][4];

    /*
    // Taking input row wise (i->row , j-> col)
    */
    for(int i=0;i<3;i++){ // row
        for(int j=0;j<4;j++){ // col
            cin >> arr[i][j];
        }
    }

    // Printing 2D Array
    for(int i=0;i<3;i++){ // row
        for(int j=0;j<4;j++){ // col
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    int target;
    cout << "Enter the target element to search : " << endl;
    cin >> target;

    if(search2D(arr,target,3,4)){
        cout << "Target Found !!" << endl;
    }
    else{
        cout << "Target Not Found !!" << endl;
    }
}