#include <iostream>
using namespace std;

// print counting from 1 --> n
void printCount(int num){ // function signature
    // Function body
    for(int i=1;i<=num;i++){
        cout << i << endl;  
    }
}

int main() {
    int num;
    cout << "num : " << endl;
    cin >> num;
    
    printCount(num); // fucntion call

    return 0;
}
