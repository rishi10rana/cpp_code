#include <iostream>
using namespace std;
// Fahrenheit to Celsius Table Program
int main(){
    float fromfahr;
    float tillfahr;
    cout << "Enter from which fahrenheit to start : ";
    cin >> fromfahr;
    cout << "Enter till which fahrenheit to end : ";
    cin >> tillfahr;
    
    cout << "Fahrenheit ----------> Celsius " << endl;
    while(fromfahr<=tillfahr){
        float celsius = (fromfahr - 32) * 5.0/9.0;
        cout << fromfahr << " ----------> " << celsius << endl;
        fromfahr = fromfahr + 2;
    }
}
