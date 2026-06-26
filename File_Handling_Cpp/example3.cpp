#include<iostream>
#include<fstream>
#include <vector>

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
    fout.open("zero.txt");

    for(int i=0;i<5;i++){
        fout << arr[i] << " ";
    }


    fout.close();
    return 0;
}