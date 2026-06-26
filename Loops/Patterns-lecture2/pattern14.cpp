#include <iostream>
using namespace std;
// Pattern 14
// A
// BC
// DEF
// GHIJ
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    char ch = 'A';
    while(i<=n){
        int j = 1;
        while(j<=i){
            cout << ch;
            ch = ch + 1;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
