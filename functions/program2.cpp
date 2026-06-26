#include <iostream>
using namespace std;

// 1 --> even
// 0 --> odd
bool isEven(int a){
    // odd
    if(a&1){
        return 0;
    }

    // even
    return 1;
}

int main(){
    
    int num;
    cin >> num;

    if(isEven(num)){
        cout << "Number " << num << " is Even." << endl;
    }
    else{
        cout << "Number " << num << " is Odd." << endl;
    }

    return 0;
}
