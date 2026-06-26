#include <iostream>
#include <vector>
using namespace std;

void print2DArray(vector<vector<int>>& arr){
    int rows = arr.size();
    int cols = arr[0].size();

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void rotate(vector<vector<int>>& matrix){
    int rows = matrix.size();
    int cols = matrix[0].size();

    // Step 1:- Transpose the matrix
    for(int i=0;i<rows;i++){
        for(int j=0;j<=i;j++){
            if(i!=j){
                int temp = matrix[i][j];
                matrix[i][j] = matrix[j][i];
                matrix[j][i] = temp;
            }
        }
    }

    // Step 2 - flip the matrix
    for(int i=0;i<rows;i++){
        int start = 0;
        int end = cols - 1;
        while(start<=end){
            swap(matrix[i][start],matrix[i][end]);
            start++;
            end--;
        }
    } 
}

int main(){
    // vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
    vector<vector<int>> matrix = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};

    print2DArray(matrix);
    rotate(matrix);

    cout << "\n\n";
    print2DArray(matrix);

    return 0;
}