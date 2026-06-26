#include <iostream>
using namespace std;

// int power(int a, int b){
//     int ans = 1;
//     for(int i = 1;i<=b;i++){
//         ans = ans * a;
//     }
//     return ans;
// }

int power(int num1, int num2){
    // cout << a << endl; // we cant use this a in this scope.
    int ans = 1;
    for(int i = 1;i<=num2;i++){
        ans = ans * num1;
    }
    return ans;
}

// int power(){
//     int a,b;
//     cin >> a >> b;
//     int ans = 1;
//     for(int i = 1;i<=b;i++){
//         ans = ans * a;
//     }
//     return ans;
// }

int main(){
    // Power of a^b without functions.
    // int a,b;
    // cin >> a >> b;
    // 
    // int ans = 1;
    // for(int i = 1;i<=b;i++){
    //     ans = ans * a;
    // }
    // cout << "answer is : " << ans << endl;

    // Power of a^b with functions.
     int a,b;
     cin >> a >> b;

     int result = power(a,b);
     cout << "answer is : " << result << endl;

     int c,d;
     cin >> c >> d;

     result = power(c,d);
     cout << "answer is : " << result << endl;
    
    // int result = power();
    // cout << "answer is : " << result << endl;
    // 
    // result = power();
    // cout << "answer is : " << result << endl;
    // 
    // result = power();
    // cout << "answer is : " << result << endl;

}
