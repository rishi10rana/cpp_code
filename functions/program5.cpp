#include <iostream>
using namespace std;

// 0 --> not prime
// 1 --> prime
bool isPrime(int num){
    for(int i=2;i<=num/2;i++){
        if(num%i==0){
            return 0;
        }    
    }
    return 1;
}

int main() {
    int num;
    cout << "num : " << endl;
    cin >> num;
    if(isPrime(num)){
        cout << "Number is Prime" << endl;
    }
    else{
        cout << "Number is not a Prime" << endl;
    }
    return 0;
}
