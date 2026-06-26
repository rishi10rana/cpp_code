#include <iostream>
using namespace std;
int main(){
    // reate a 2D array dynamically taking size in runtime
    int n;
    int  m;

    cin >> n >> m;

    // 2D array
    int **arr = new int*[n];
    for(int i=0;i<n;i++){
        arr[i] = new int[m];
    }

    // taking input
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> arr[i][j];
        }
    }

    cout << endl;
    // print
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    // release memory
    for(int i=0;i<n;i++){
        delete []arr[i];
    }

    // release memory
    delete []arr;

    return 0;
}