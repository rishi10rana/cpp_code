#include <iostream>
using namespace std;

// Pattern 24
//     1
//    121
//   12321
//  1234321
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){ // row loop
        int space = n - i; 
        while(space){ // triangel 1
            cout << " ";
            space = space - 1;
        }

        int j = 1;
        while(j<=i){ // traingle 2
            cout << j;
            j = j + 1;
        }

        j = 1;
        while(j<=i-1){ // traingle 3
            cout << i - j;
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
}
