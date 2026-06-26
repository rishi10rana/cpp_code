#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter till where you want the prime numbers : ";
    cin >> n;

    for(int i = 2;i<=n;i++){
        bool flag = 0;
        for(int j=2;j<=i-1;j++){
            if(i%j==0){
                flag = 1;
                break;
            }
        }
        if(flag!=1){
            cout << i << " ";
        }
    }

    return 0;
}