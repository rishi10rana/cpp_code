#include <iostream>
using namespace std;

// Method 1 : to craete a jagged array using static pointer arrays
int main(){
    // craete row arrays
    int arr1[] = {1,2,3};
    int arr2[] = {4,5};
    int arr3[] = {6,7,8,9,10};

    // create a pointer array to store address of each static row
    int* stagged[] = {arr1, arr2, arr3};

    // craete an array to store size info (no. of columns ) of each row
    int size[] = {3, 2, 5};

    // printing the staggered array in matrix form
    for(int i=0;i<3;i++){
        int *ptr = stagged[i];

        for(int j=0;j<size[i];j++){

            cout << *(ptr+j) << " ";
        }
        cout << endl;
    }


    return 0;
}