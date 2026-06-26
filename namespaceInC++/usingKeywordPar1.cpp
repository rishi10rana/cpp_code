#include <iostream>

// First way of : "using"s Keyword

// idhar mei start mei hi bata raha ki konsa konsa name mai konsa namespace se use karne wala huu 


using std::cout;
using std::cin;
using std::endl;

int main(){
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "The number entered by you is: " << num << endl;

    return 0;
}