#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
int main(){
    // STL algorithms contains prebuilt algorithms which we can directly use in coding test etc like binary search algorithm etc.

    vector<int> v;

    v.push_back(1);
    v.push_back(3);
    v.push_back(6);
    v.push_back(7);

    // Using Binary search algorithm
    cout << "6 is present or not --> " << binary_search(v.begin(),v.end(),6) <<endl;
    cout << "2 is present or not --> " << binary_search(v.begin(),v.end(),2) <<endl;

    // lower bound , upper bound
    cout << "Lower bound of 6 : " << lower_bound(v.begin(),v.end(),6)-v.begin() <<endl;
    cout << "Upper bound of 6 : " << upper_bound(v.begin(),v.end(),6)-v.begin() <<endl;

    cout << endl;
    // max , min functiom
    int a = 5;
    int b = 10;
    cout << "Max Value --> " << max(a,b) << endl;
    cout << "Min Value --> " << min(a,b) << endl;

    cout << endl;
    // swap function
    cout << "Before Swap : " << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    swap(a,b);
    cout << "After Swap : " << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    cout << endl;
    // Reverse a String
    string s = "abcd";
    reverse(s.begin(),s.end());
    cout << "Reversed String --> " << s << endl;

    cout << endl;
    // Sort Function is implemented using intro sort.
    // intro sort is a technique build using 3 sorting algos - quick sort , heap sort , and insertion sort
    vector<int> tmp;

    tmp.push_back(3);
    tmp.push_back(1);
    tmp.push_back(7);
    tmp.push_back(6);

    cout << "Before Sort : " << endl;
    for(int i : tmp){
        cout << i << " ";
    }
    cout << endl;
    sort(tmp.begin(),tmp.end());
    cout << "After Sort : " << endl;
    for(int i : tmp){
        cout << i << " ";
    }

    return 0;
}