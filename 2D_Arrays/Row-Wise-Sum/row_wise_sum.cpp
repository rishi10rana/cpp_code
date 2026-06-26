#include <iostream>

using namespace std;

// Calculating the individual sum of each row
void printRowSum(int arr[][3], int rows,int cols){
    for(int i=0;i<rows;i++){
        int sum = 0;
        for(int j=0;j<cols;j++){
            sum = sum + arr[i][j];
        }
        cout << "sum of no. " << i+1 << " row : " << sum << endl;
    }
}

// Calculating the individual sum of each col
void printColSum(int arr[][3], int rows,int cols){
    for(int j=0;j<cols;j++){
        int sum = 0;
        for(int i=0;i<rows;i++){
            sum = sum + arr[i][j];
        }
        cout << "sum of no. " << j+1 << " col : " << sum << endl;
    }
}

int main(){
    // Create 2-D Array
    int arr[3][3];

    /*
    // Taking input row wise (i->row , j-> col)
    */
    cout << "Enter the Elements For Array : " << endl;
    for(int i=0;i<3;i++){ // row
        for(int j=0;j<3;j++){ // col
            cin >> arr[i][j];
        }
    }

    cout << "Printing the 2D array : " << endl;
    // Printing 2D Array
    for(int i=0;i<3;i++){ // row
        for(int j=0;j<3;j++){ // col
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    
    printRowSum(arr,3,3);
    cout << endl;
    printColSum(arr,3,3);
    return 0;
}