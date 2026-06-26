#include <iostream>
using namespace std;
int main(){
    int num  = 1;

    switch(num){
        case 1:
            cout << "One" << endl;
            continue;
        case 2:
            cout << "Two" << endl;
            break;
        case 3: 
            cout << "Three" << endl;
            break;
        default:
            cout << "Default Case" << endl;
    }
}
