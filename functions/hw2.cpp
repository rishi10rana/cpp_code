#include <iostream>
using namespace std;

int set_Bits(int a, int b){
    int setbits = 0;

    while(a!=0){
        if(a&1){
            setbits = setbits + 1;
        }
        a = a >> 1;
    }
    while(b!=0){
        if(b&1){
            setbits = setbits + 1;
        }
        b = b >> 1;
    }
    return setbits;
}

int main() {
    int a,b;
    cout << "enter a and b : " << endl;
    cin >> a >> b;

    cout << "Total no. of set bits = " << set_Bits(a,b) << endl;
    return 0; 
}
