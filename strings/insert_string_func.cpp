#include <iostream>

using namespace std;
int main(){
    string str = "Rishi Rana";
    string str2 = "Shivani";

    str.insert(7,str2); // here pos = 7 means index whre to insert;
    cout << str << endl;

    return 0;
}