#include <iostream>
using namespace std;


int main(){
    // Create 2-D Array
    int arr[3][4];

    // Initialize 2D array Row-Wise
    // int arr[3][4] = {1,2,3,4,5,6,7,8,9,10,12,14};

    // Another Way to Initilalize - if you want to decide what to put in each row
    // int arr[3][4] = {{1,11,111,1111},{2,22,222,2222},{3,33,333,3333}};

    /*
    // Taking input row wise (i->row , j-> col)
    */
    for(int i=0;i<3;i++){ // row
        for(int j=0;j<4;j++){ // col
            cin >> arr[i][j];
        }
    }

    /*
    // Taking input col wise (i->row , j-> col)
    for(int j=0;j<4;j++){ // col
        for(int i=0;i<3;i++){ // row 
            cin >> arr[i][j];
        }
    }
    */
    
    // Printing 2D Array
    for(int i=0;i<3;i++){ // row
        for(int j=0;j<4;j++){ // col
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}