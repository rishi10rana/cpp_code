#include <iostream>
using namespace std;

// Pattern 13
// A
// BB
// CCC
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=i){
            char ch = 'A' + i - 1;
            cout << ch;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
