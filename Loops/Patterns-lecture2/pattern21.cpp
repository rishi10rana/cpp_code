#include <iostream>
using namespace std;

// Pattern 21
// 1234
//  234
//   34
//    4
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){ // row loop
        int space = i-1;
        while(space){ // loop to print spaces
            cout << " ";
            space = space - 1;
        }

        int j = 1;
        while(j<=n-i+1){
            cout << i+j-1;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
