#include <iostream>

using namespace std;

// Calculating the largest sum of row's
int largestRowSum(int arr[][3],int rows,int cols){
    int maxii = INT_MIN;
    int rowIndex = -1;

    for(int i=0;i<rows;i++){
        int sum = 0;
        for(int j=0;j<cols;j++){
            sum = sum + arr[i][j];
        }
        if(sum > maxii){
            maxii = sum;
            rowIndex = i;
        }
    }
    cout << "The Largest Row Sum is : " << maxii << endl;
    return rowIndex;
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
    
    int ans = largestRowSum(arr,3,3); 
    cout << "And the Row Index is : " << ans << endl;


    return 0;
}