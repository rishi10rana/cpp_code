#include <iostream>
#include <fstream>

using namespace std;
int main(){

    // file ko open karna
    ofstream fout;
    fout.open("zoom.txt"); // agar nahi hui to ,create kar dega aur fir open kar dega 
    
    // write in file
    fout << "Hello India";

    // Resource release kar dega
    fout.clear();

    return 0;
}