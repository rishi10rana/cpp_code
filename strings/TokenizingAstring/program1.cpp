#include <iostream>
#include <vector>
#include <sstream> // Require for using string stream

using namespace std;
// Tokenizing a string denotes splitting a string with respect to some delimiter(s). There are many ways to tokenize a string.
// Method 1 - using stringstream 
int main(){

    string line = "My Name is Rishi Rana";

    // Vector to store the individual tokens (i.e words)
    vector<string> tokens;

    // a stringstream class object
    stringstream ss(line);

    // to store intermediate individual words
    string word;

    // Tokenizing w.r.t. space ' ' using getlie function
    while(getline(ss,word,' ')){
        tokens.push_back(word);
    }

    // print the tokens vector'
    for(int i=0;i<tokens.size();i++){
        cout << tokens[i] << endl;
    }

    return 0;
}