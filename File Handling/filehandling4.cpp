#include <iostream>
#include <fstream>

using namespace std;

int main(){
    
    ofstream fout;
    fout.open("example.txt");
    fout << "Hello India\n";
    fout << "Hello Rohit\n";
    fout << "Hello Bhai\n";
    fout.close();

    ifstream fin;
    fin.open("example.txt");

    string line;
    
    while(getline(fin,line)){
        cout << line << endl;
    }

    fin.close();

    return 0;
}