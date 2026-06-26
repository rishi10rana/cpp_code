#include <iostream>

// Second way of : "using"s Keyword

// idhar mei phela hi bata de raha ki jitna bhi name mai yaha 
// use karne wala sabka namesapce ka scope std , hai matlab sab std library se use karne wala

// not a good practice
using namespace std;

int main(){
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "The number entered by you is: " << num << endl;

    return 0;
}