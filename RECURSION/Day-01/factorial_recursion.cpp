#include <iostream>
using namespace std;

int factorial(int n){
    // base condition - yaha par rukna hota hai
    if(n==0){
        return 1;
    }
    // cout << n << endl;

    // To Explain
    /*
    int smallProblem = factorial(n-1);
    int bigProblem = n * smallProblem;
    return bigProblem;
    */
    return n * factorial(n-1);
}

int main(){
    int n;
    cin >> n;

    int ans = factorial(n);
    cout << ans << endl;

    return 0;
}