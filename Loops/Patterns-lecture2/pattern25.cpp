#include <iostream>
using namespace std;

// Pattern 25
// 1234554321
// 1234**4321
// 123****321
// 12******21
// 1********1

int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int i = 1;
    while(i<=n){ // row loop
        int j = 1;
        while(j<=n-i+1){ // traingle 1
            cout << j;
            j = j + 1;
        }

        j = 1;
        while(j<=2*(i-1)){ // traingle 2
            cout << "*";
            j = j + 1;
        }

        j = n-i+1; 
        while(j){ // triangle 3
            cout << j;
            j = j - 1;
        }
        cout << endl;
        i = i + 1;
    }
}
