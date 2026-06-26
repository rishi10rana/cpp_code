#include<iostream>
#include<vector>
#include<algorithm>
#include<fstream>
#include<string>
#include<sstream>

using namespace std;

int main(){
    
    vector<int> arr;

    // open the file
    ifstream fin;
    fin.open("temp.txt");

    if(!fin){
        cerr << "File not Opened." << endl;
        return 1;
    }

    string line;
    getline(fin, line);
    fin.close();

    stringstream ss(line);
    int num;
    while(ss >> num){
        arr.push_back(num);
    }

    sort(arr.begin(), arr.end());

    ofstream fout;
    fout.open("temp.txt");

    if(!fout){
        cerr << "File not opened.";
        return 1;
    }


    for(int i=0;i<arr.size();i++){
        fout << arr[i] << " ";
    }

    fout.close();

    return 0;
}