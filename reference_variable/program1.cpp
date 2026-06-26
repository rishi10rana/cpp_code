#include <iostream>
using namespace std;

// pass by value
void update1(int n){
    n++;
}

// pass by reference
void update2(int& n){
    n++;
}


// Both below func1 and func2 may cause compiler to give a warning as they are very bad practices and they are returning somethings which does not exist anymore nad can be risky
// we canb also return a rederence varible
int& func1(int n){
    int a = n;
    int& ans = a;
    return ans;
}

// returning a pointer
int* func2(int n){
    int *ptr = &n;
    return ptr;
}

int main(){
    /*
    // create a reference variable
     int i = 5;
     int& j = i;
 
     cout << i << endl;
     i++;
     cout << i << endl;
     j++;
     cout << i << endl;
     cout << j << endl;
    */

    /*
    int n = 5;
    cout << "Before : " << endl;
    cout << n << endl;
    // update2(n);
    cout << "After : " << endl;
    cout << n << endl;
    */

    /*
    int n = 10; 
    func1(n);
    return 0;
    */

    int n = 10; 
    func2(n);
    return 0;
}