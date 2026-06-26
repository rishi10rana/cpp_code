#include <iostream>
#include <array>

using namespace std;
int main(){
    // normal array 
    int basic[3]={1,2,3};

    // STL Arrray is also static and is made from normal array as base.
    // Elements are stored here in contagious memory location

    // Array made using STL-Array
    array<int,4> arr = {1,2,3,4};

    // To find its size
    int size = arr.size();

    // To traverse in array
    for(int i=0;i<size;i++){
        cout << arr[i] << endl;
    }

    // To print value at a particular index
    cout << "Value at index 2 : " << arr.at(2) << endl;

    // To check array empty or not (boolean answer)
    cout << "Empty or not : " << arr.empty() << endl;

    // To return first element of array
    cout << "First Element : " << arr.front() << endl;
    // To return last element of array
    cout << "Last Element : " << arr.back() << endl;

    return 0;
}