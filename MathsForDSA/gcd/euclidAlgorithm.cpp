#include <iostream>
using namespace std;

int gcd(int a,int b){
    // agar a zero hogaya to answer b , and vice -versa.
    if(a==0){
        return b;
    }
    if(b==0){
        return a;
    }

    // ye tarka kisi bhi two number ko hamesh equal kar hi dega
    while(a!=b){
        if(a>b){
            a = a - b;
        }
        else if(b>a){
            b = b - a;
        }
    }

    // ek bar dona (a or b) equal hogaye tab wahi chiz value par wo equal huye wo answer
    // a ya b mei se kisi ko bhi return kardo as ans.
    return a;
}

int main(){
    int a,b;
    cin >> a >> b;

    int ans = gcd(a,b);
    cout << "gcd/hcf is : " << ans << endl;

    return 0;
}