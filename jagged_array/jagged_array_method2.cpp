#include <iostream>
using namespace std;

// Method -2 to create a jagged array using dynamic 2d array
int main(){
    // create variables to store no of rows and cols
    int rows,col;
    cin >> rows;

    // create a dynamic array of pointers to store row array address
    int **stagged = new int*[rows];

    // array to store size info (no of cols) of each row
    int *sizes = new int[rows];


    // create individual arrays (that will have columms)
    for(int i=0;i<rows;i++){
        // take input the col size for a particular row
        cout << "cols: ";
        cin >> col;
        sizes[i] = col;

        // create the actual row array (with variable size columns)
        *(stagged+i) = new int[sizes[i]];
    }

    // input
    int num = 1; 
    for(int i=0;i<rows;i++){
        for(int j=0;j<sizes[i];j++){
            stagged[i][j] = num++;
        }
    }

    // print in matrix form
    for(int i=0;i<rows;i++){
        for(int j=0;j<sizes[i];j++){
            cout << stagged[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}