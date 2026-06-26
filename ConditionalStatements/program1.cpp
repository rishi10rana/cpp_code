#include <iostream>
using namespace std;
int main(){
    /*Example of taking input using cin*/
    // int a;
    // cin >> a;
    // cout << "Hello" << endl;
    // cout << "The value of a is : " << a << endl;


    /*Eample of if-else conditional statement.*/
    // if(a>0){
    //   cout << "a is +ve." << endl;
    // }
    // else{
    //   cout << "a is -ve." << endl;
    // }


    /*Using cin.get() to take input any character or special character in string form.*/
    // int a;
    // a = cin.get();
    // cout << a << endl;
    // int a,b;
    // cin >> a >> b;
    // cout << "The value of a : " << a << " , The value of b : " << b << endl;


    /*if-else program for checking which is bigger a or b.*/
    //  int a,b;
    //  cout << "Enter the value of a : " << endl;
    //  cin >> a;
    //  cout << "Enter the value of b : " << endl;
    //  cin >> b;
    //  if(a>b){
    //    cout << "a is greater than b." << endl;
    //  }
    //  else{
    //    cout << "b is greater than b." << endl;
    //  }

    /*if , else if , else program to check +ve,-ve or 0.*/
    //	int n;
    //	cout << "Enter the value of n : " << endl;
    //	cin >> n;
    //	if(n>0){
    //		cout << "n is +ve." << endl;
    //	}
    //	else if(n<0){
    //		cout << "n is -ve." << endl;
    //	}
    //	else{
    //		cout << "n is 0." << endl;
    //	}

    /*Same Problem using nested if-else*/
    int n;
    cout << "Enter the value of n : " << endl;
    cin >> n;
    if(n>0){
        cout << "n is +ve." << endl;
    }
    else{
        if(n<0){
            cout << "n is -ve." << endl;
        }
        else{
            cout << "n is 0." << endl;
        }
    }
}
