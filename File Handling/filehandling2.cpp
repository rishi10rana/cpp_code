#include <iostream>
#include <fstream>

using namespace std;
int main(){
    ifstream fin;
    // file ko open karo
    fin.open("zoom.txt");

    // fir read karo
    // char ch;
    // fin >> ch;

    // // sab character read kar aur print karo one at a time (space read nahi karta)
    // while(!fin.eof()){
    //     cout << ch;
    //     fin >> ch;
    // }

    // agar space wale bhi read kar ne ho
    char ch;
    ch = fin.get();
    while(!fin.eof()){
        cout << ch;
        ch = fin.get();
    }

    // resource free kardo
    fin.close();

    return 0;
}