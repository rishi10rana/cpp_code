#include <iostream>
using namespace std;

// Pattern 15
// A
// BC
// CDE
// DEFG
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=i){
            char ch = 'A' + i + j - 2;
            cout << ch;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
