#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main(){
    
    // open and write in file
    ofstream fout;
    fout.open("rain.txt");
    fout << "Hello India\n";
    fout << "Hello Rohit\n";
    fout << "Hello Bhai\n";
    fout.close();

    // read the data line by line
    ifstream fin;
    fin.open("rain.txt");
    string line;
    while(getline(fin, line)){
        cout << line << endl;;
    }

    fin.close();

    return 0;
}