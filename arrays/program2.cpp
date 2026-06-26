#include <iostream>
using namespace std;

void printArray(int arr[], int size){
    cout << "\nPrinting the Array - " << endl;
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
    cout << "Printing Done." << endl;
}

void printArray(char arr[], int size){
    cout << "\nPrinting the Array - " << endl;
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
    cout << "Printing Done." << endl;
}

int main(){

    // Calculating size of arrray concept
    int fourth[15]= {2,7};
    int fourthSize = sizeof(fourth)/sizeof(int);
    cout << "Size of fourth array : " << fourthSize <<endl;

    int fifth[10]= {1};
    int fifthSize = sizeof(fifth)/sizeof(int);
    cout << "Size of fifth array : " << fifthSize <<endl;

    // different types of array we can create
    char ch[5] = {'a','b','c','r','p'};
    cout << ch[3] << endl;
    printArray(ch,3);

    double firstDouble[5];
    float firstFloat[5];
    bool firstBool[10];


    return 0;
}
