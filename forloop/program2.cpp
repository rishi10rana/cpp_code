#include <iostream>
using namespace std;

// print sum of numbers from 1 -> n
int main(){
    int n;
    cout << "n: ";
    cin >> n;
    int sum = 0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    cout << sum << endl;
}
