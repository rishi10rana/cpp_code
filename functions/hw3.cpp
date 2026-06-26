#include <iostream>
using namespace std;

int nth_fibonnaci(int n){
    if(n==1){
        return 0;
    }
    else if(n==2){
        return 1;
    }
    else{
        int a = 0;
        int b = 1;
        int value = 0;
        for(int i=3;i<=n;i++){
            value = a + b;
            a = b;
            b = value;
        }
        return value;
    }
}

int main() {
    int n;
    cout << "n: ";
    cin >> n;

    cout << "nth fibonnaci = " << nth_fibonnaci(n) << endl;
    return 0;
}
