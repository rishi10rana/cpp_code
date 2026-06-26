#include <iostream>
using namespace std;
// Pattern 4
// *
// **
// ***
// ****
int main(){
    int n;
    cout << "n : ";
    cin >> n;
    int i = 1;
    while(i<=n){
        int j = 1;;
        while(j<=i){
            cout << "*";
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}

