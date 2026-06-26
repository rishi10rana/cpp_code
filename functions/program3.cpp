#include <iostream>
using namespace std;

// function to calculate factorial
int fact(int num){
    int fact = 1;
    while(num){
        fact = fact * num;
        num--;
    }
    return fact;
}

// fucnton to calculate nCr
int nCr(int n, int r){
    int result = fact(n)/(fact(r) * fact(n-r));
    return result;
}

int main() {
    int n,r;
    cout << "n: " << endl;
    cin >> n;

    cout << "r: " << endl;
    cin >> r;

    cout << "The nCr is = " << nCr(n,r) << endl;
    return 0;
}
