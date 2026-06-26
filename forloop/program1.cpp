#include <iostream>
using namespace std;

// for loop print 1 -> to n numbers
int main(){
    // int n;
    // cout << "n: ";
    // cin >> n;
    
    // for(int i=1;i<=n;i++){
    //     cout << i << endl;
    // }
    
    // int i = 1;
    // for(;i<=n;i++){
    //     cout << i << endl;
    // }

    // int i = 1;
    // for(;;){
    //     if(i<=n){
    //         cout << i << endl;
    //     }
    //     i = i + 1;
    // }

    // To fix infinte loop here use break statement
    // int i = 1;
    // for(;;){
    //     if(i<=n){
    //         cout << i << endl;
    //     }
    //     else{
    //         break;
    //     }
    //     i = i + 1;
    // }
    
    // multiple initialization,condtion and updation example
    // for(int a=0,b=1;a>=0 && b>=0;a--,b--){
    //     cout << a << " " << b << endl;
    // }

    for(int a=0,b=1,c=2;a>=0 && b>=0 && c>=0;a--,b--,c--){
        cout << a << " " << b << " " << c << endl;
    }

}
