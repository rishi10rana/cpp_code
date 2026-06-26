#include <iostream>
#include <vector>
using namespace std;

void markZero(vector<vector<int>> &matrix,int row,int col){
    int j = 0;
    while(j<matrix[0].size()){
        matrix[row][j] = 0;
        j++;
    }

    int i = 0;
    while(i<matrix.size()){
        matrix[i][col] = 0;
        i++;
    }
}
void setZeroes(vector<vector<int>>& matrix) {
    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[0].size();j++){
            if(matrix[i][j]==0){
                markZero(matrix,i,j);
            }
        }
    }
}

void print(vector<vector<int>> arr){
    for(int i=0;i<arr.size();i++){ // row
        for(int j=0;j<arr[0].size();j++){ // col
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main(){
    vector<vector<int>> arr = {{1,1,1},{1,0,1},{1,1,1}};
    setZeroes(arr);
    print(arr);

    return 0;
}