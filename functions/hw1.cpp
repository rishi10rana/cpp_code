#include <iostream>
using namespace std;

int AP(int n){
    int result = (3*n)+7;
    return result;
}

int main() {
    int n;
    cout << "n: " << endl;
    cin >> n;

    cout << "AP nth term value ((3*n) + 7) = " << AP(n) << endl;
    return 0;
}
