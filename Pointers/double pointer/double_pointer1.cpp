#include <iostream>
using namespace std;

void update(int **p){
    // khuch change hoga kya isse main me ? - nahi
    // p = p + 1;

    // khuch change hoga kya isse main me? - hanji
    // *p = *p + 1;

    // khuch change hoga kya isse main me? - hanji
    **p = **p + 1;
}

int main(){
    int i = 5;
    int *ptr = &i;
    int **ptr2 = &ptr;

    cout << "\n Everything is Fine !!\n" ;
    /*
    cout << "Address of i : " << ptr << endl;
    cout << "Address of ptr :" << &ptr << endl;
    cout << "*ptr2-->" << *ptr2 << endl;
    cout << endl;

    // different ways to Print value of i
    cout << i << endl;
    cout << *ptr << endl;
    cout << **ptr2 << endl;

    // print address pf i
    cout << &i << endl;
    cout << ptr << endl;
    cout << *ptr2 << endl;
    cout << endl;

    // print address of ptr
    cout << &ptr << endl;
    cout << ptr2 << endl;
    */

    cout << "Before: " << endl;
    cout << i << endl;
    cout << ptr << endl;
    cout << ptr2 << endl;

    update(ptr2);
    cout << "After: " << endl;
    cout << i << endl;
    cout << ptr << endl;
    cout << ptr2 << endl;

    return 0;
}