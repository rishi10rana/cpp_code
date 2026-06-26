#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    vector<int> arr(5);

    cout << "Enter the elements :- ";
    for(int i=0;i<5;i++){
        cin >> arr[i];
    }

    // file ko open karo
    ofstream fout;
    fout.open("zero.txt");

    // writing the content of vector in file
    fout << "Original Array: \n";
    for(int i=0;i<5;i++){
        fout << arr[i] << " ";
    }
    fout << "\n";

    // Sort the array
    sort(arr.begin(),arr.end());

    // Write in file
    fout << "Sorted Array: \n";
    for(int i=0;i<5;i++){
        fout << arr[i] << " ";
    }
    fout << "\n";

    

    fout.close();

    return 0;
}
