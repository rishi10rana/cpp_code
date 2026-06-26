#include <iostream>
#include <fstream>

using namespace std;

int main(){

    // file ko open karna
    ofstream fout;


    // using memeber fucntion of ofstream
    fout.open("zoom.txt"); // file agar present nahi hui to usse khud se crrate kardega aur open kardega , agar present hui to ussi file ko open karlega

    fout << "Hello India";

    // to release the resources which are handle this file
    fout.close();


    // write kar sakta hu

}