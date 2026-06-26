#include <iostream>
#include <utility>
#include <string>

using namespace std;
int main(){

    // craete pairs
    pair<int, int> p = {10, 20};

    // to print values
    cout << p.first << endl;
    cout << p.second << endl;

    // to sotre more than 2 values in a pair

    pair<float, pair<int, string>> p2 = {0.56, {1,"Rishi"}};

    // pair<float, pair<int, string>> p2;
    // p2 = make_pair(0.56,make_pair(1,"Rishi"));

    cout << p2.second.second << endl;
    cout << p2.first << endl;

    return 0;
}