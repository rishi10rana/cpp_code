#include <iostream>
using namespace std;

int main(){
    int arr1[10];
    // print address 
    cout << arr1 << endl;

    char ch[6] = "abcde";
    // print whole content
    cout << ch << endl;

    char *c =&ch[0];
    cout << c << endl; // still will whole content from start address till it reaches new line character \n
    cout << endl;

    char temp = 'z';

    char *p = &temp;
    cout << p << endl;

    return 0;
}