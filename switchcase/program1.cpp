#include <iostream>
using namespace std;
int main(){
    int num = 1;
    char ch = '1';

    switch(2*num){
        case 1:
            cout << "First" << endl;
            cout << "First Again" << endl;
            break;
        case '1': switch(num){
                      case 1: cout << "Value of num is " << num << endl;
                              break;
                  }
            cout << "character one" << endl;
            break;
        case 2:
            cout << "Expression wala case." << endl;
            break;
        default:
            cout << "It is the default case" << endl;
    }
}
