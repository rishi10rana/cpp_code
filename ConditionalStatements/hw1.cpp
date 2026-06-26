#include <iostream>
using namespace std;
// Program to identify character input is a lowercase, uppercase or number.
int main(){
    char ch;
    cout << "Please enter a character : " << endl;
    cin >> ch;

    if((ch>=97) && (ch<=122)){
        cout << "The input character is a lowercase letter." << endl;
    }
    else if((ch>=65) && (ch<=90)){
        cout << "The input character is a uppercase letter." << endl;
    }
    else if((ch>=48) && (ch<=57)){
        cout << "The input charcter is a number b/w 0-9." << endl;
    }
    else{
        cout << "Invalid Character Input." << endl;
    }
}

