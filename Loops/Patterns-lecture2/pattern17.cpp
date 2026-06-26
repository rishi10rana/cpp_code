#include <iostream>
using namespace std;
// Pattern 17
//     *
//    **
//   ***
//  ****
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){ // row loop
        int space = n - i;
        while(space){ // Space loop
            cout << " ";
            space = space - 1;
        }

        int j = 1;
        while(j<=i){ // Star loop
            cout << "*";
            j =j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
