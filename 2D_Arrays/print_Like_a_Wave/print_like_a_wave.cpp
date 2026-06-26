#include <iostream>
using namespace std;

void wavePrint(int arr[][3],int rows,int cols){
    for(int j=0;j<cols;j++){  // col
        if(j%2==0){ // even (means print top to bottom )
            for(int i=0;i<rows;i++){
                cout << arr[i][j] << " ";
            }
        }
        else{ // odd (means print bottom to top)
            for(int i=rows-1;i>=0;i--){
                cout << arr[i][j] << " ";
            }
        }
    }
}

int main(){ 
    int arr[3][3] = {1,2,3,4,5,6,7,8,9};

    cout << "Printing the 2D array : " << endl;
    // Printing 2D Array
    for(int i=0;i<3;i++){ // row
        for(int j=0;j<3;j++){ // col
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    wavePrint(arr,3,3);

    return 0;
}