#include <iostream>
using namespace std;

int main(){
    int total_amount;
    cout << "enter total amount : " << endl;
    cin >> total_amount;

    int num = 1;
    int value;
    switch(num){
        case 1:
                value = total_amount/100;
                cout << "Rupess 100 notes required :  " << value << endl;
                total_amount =  total_amount - (value*100);

        case 2:
                value = total_amount/50;
                cout << "Rupess 50 notes required :  " << value << endl;
                total_amount =  total_amount - (value*50);

        case 3:
                value = total_amount/20;
                cout << "Rupess 20 notes required :  " << value << endl;
                total_amount =  total_amount - (value*20);

        case 4:
                value = total_amount/1;
                cout << "Rupess 1 notes required :  " << value << endl;
                total_amount =  total_amount - (value*1);

    }
}
