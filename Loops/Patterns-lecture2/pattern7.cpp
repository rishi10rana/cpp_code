#include <iostream>
using namespace std;
// Pattern 7
// 1
// 23
// 345
// 4567
int main(){
    // int n;
    // cout << "n: ";
    // cin >> n;
    // int i = 1;
    // while(i<=n){
    //     int j = 1;
    //     int value = i;
    //     while(j<=i){
    //         cout << value;
    //         value = value + 1;
    //         j = j + 1;
    //     }
    //     cout << endl;
    //     i = i + 1;
    // }

    // Another Method without int value variable.
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = 1;
        while(j<=i){
            cout << i+j-1;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
