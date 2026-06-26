#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;
int main(){
    // To store the array read from file
    vector<int> arr;

    // open karo file
    ifstream fin;
    fin.open("file.txt");

    // read karo ab numbers ko
    int number;
    fin >> number;
    while(!fin.eof()){
        arr.push_back(number);
        fin >> number;
    }
    arr.push_back(number);

    // free resource
    fin.close();

    // sort array
    sort(arr.begin(),arr.end());

    // write the answer back in file
    ofstream fout;
    fout.open("file.txt");

    fout << "Sorted Array: \n";
    for(int i=0;i<arr.size();i++){
        fout << arr[i] << " ";
    }
    fout << "\n";

    // free resource
    fout.close();

    return 0;
}