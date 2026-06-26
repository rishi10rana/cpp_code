#include <iostream>
using namespace std;

// Pattern 16
// D
// CD
// BCD
// ABCD
int main(){
    // int n;
    // cout << "n: ";
    // cin >> n;
    // int i = 1;
    // while(i<=n){
    //     int j = 1;
    //     while(j<=i){
    //         char ch = n - i + j + 'A' - 1;
    //         cout << ch;
    //         j = j + 1;
    //     }
    //     cout << endl;
    //     i = i + 1;
    // }
    
    // Another Method
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = 1;
        char start = 'A' + n - i;
        while(j<=i){
            cout << start;
            start = start + 1;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }

}
