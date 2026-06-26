#include <iostream>
using namespace std;

// Program for Understanding Data typs , variable and sizeof()
int main(){
  // int a = 123;
  // cout << a << endl; // 123

  // char b = 'v';
  // cout << b << endl; // v

  // bool b1 = true;
  // cout << b1 << endl; // 1

  // float f = 1.2;
  // cout << f << endl; // 1.2

  // double d = 1.23;
  // cout << d << endl; // 1.23

  // int size = sizeof(a);
  // cout << "Size of a is : " << size << " byte" << endl; // 4

  // int size2 = sizeof(b);
  // cout << "Size of b is : " << size2 << " byte" << endl; // 1

  // int a = 'a';
  // cout << a << endl; // 97
 
  // char ch = 98;
  // cout << ch << endl; // b

  // char ch2 = 123456;
  // cout << ch2 << endl; // @

  unsigned int a = 112;
  cout << a << endl; // 112

  unsigned int b = -112;
  cout << b << endl; // 4294967184
  

  // To check type of a variable
  cout << typeid(a).name() << endl;
}
