#include <iostream>
#include <math.h>

// -ve decimal to binary conversion
using namespace std;
int main(){
    // cout << (~n) << endl;
    int n;
    cout << "n: ";
    cin >> n;
    int ans = 0;
    for(int i=0;i<8;i++){
        int bit = (n&1);
        ans = (bit * pow(10,i)) + ans;
        n = n >> 1;
    }
    cout << ans << endl;
}
