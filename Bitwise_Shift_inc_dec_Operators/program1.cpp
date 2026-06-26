#include <iostream>
using namespace std;

int main(){

    int a = 4;
    int b = 6;

    // Bitwise Operators
    cout << "a&b = " << (a&b) << endl;
    cout << "a|b = " << (a|b) << endl;
    cout << "~a = " << (~a) << endl;
    cout << "a^b = " << (a^b) << endl;

    // Shift Operators
    cout << (17>>1) << endl;
    cout << (17>>2) << endl;
    cout << (19<<1) << endl;
    cout << (21<<2) << endl;
   
    // increment and decrement operator
    int i = 7;
    cout << "\n";
    cout << (++i) << endl; // 8
    cout << (i++) << endl; // 8  then i = 9
    cout << (i--) << endl; // 9 then i = 8
    cout << (--i) << endl; // 7 then i = 7
}
