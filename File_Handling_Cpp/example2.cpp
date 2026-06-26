#include<iostream>
#include<fstream>

using namespace std;

int main(){
    
    // open karo
    ifstream fin;
    fin.open("zoom.txt");

    // read the data
    // this method will not read spaces and tabs it is ignored
    // char c;
    // fin >> c;
    // while(!fin.eof()){
    //     cout << c;
    //     fin >> c;
    // }

    // cout << endl;

    // another way using get()
    char c2;
    c2 = fin.get();
    while(!fin.eof()){
        cout << c2;
        c2 = fin.get();
    }


    // note = ek bar data read karliya fin se pura fhir usei data nahi bacchta same data read karne ke liya tumhe wapis file use karni padhti shayad

    fin.close();

    return 0;
}