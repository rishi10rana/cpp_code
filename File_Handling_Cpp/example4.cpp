#include<iostream>
#include<fstream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    
    // take user input array and store it in file
    vector<int> arr(5);
    cout << "Enter the numbers for array: " << endl;
    for(int i=0;i<5;i++){
        cin >> arr[i];
    }

    // as we want to write to a file
    ofstream fout;
    fout.open("test.txt");

    fout << "Original Array: \n";
    for(int i=0;i<5;i++){
        fout << arr[i] << " ";
    }
    fout << "\n\n";
    sort(arr.begin(), arr.end());

    fout << "Sorted Array: \n";
    for(int i=0;i<5;i++){
        fout << arr[i] << " ";
    }

    fout.close();
    return 0;
}