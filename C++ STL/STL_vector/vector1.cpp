#include <iostream>
#include <vector>

using namespace std;
int main(){
    // vector is a dynamic array its size can increase it is not static.
    // consider a vector of size 4 if all elements are filled then for next 5th element the size of vector will automatically get doubled of orginal and so on.

    
    vector<int> v;
    // to check capacity of a vector current memory allocated or assigned to vector
    cout << "Capacity : " << v.capacity() << endl;
    
    // To add an element in vector from back
    v.push_back(100);
    cout << "Capacity : " << v.capacity() << endl;
    
    v.push_back(200);
    cout << "Capacity : " << v.capacity() << endl;
    
    v.push_back(300);
    cout << "Capacity : " << v.capacity() << endl;
    // To check total no. of elements in an vector 
    cout << "Size (Total No. of elements) - " << v.size() << endl;
    
    // in vector also we can randomly access elements using []
    cout << "Value at index 1: " << v[1] << endl;


    // to print value of an index using "at function"
    cout << "Value of index 2: " << v.at(2) << endl;

    // to print first element
    cout << "first element : " << v.front() << endl;
    // to print last element
    cout << "last element : " << v.back() << endl;

    cout << "Before pop : " << endl;
    for(int i=0;i<v.size();i++){
        cout << v[i] << " ";
    }
    cout << endl;

    // pops element from back
    v.pop_back();

    cout << "After pop : " << endl;
    for(int i=0;i<v.size();i++){
        cout << v[i] << " ";
    }
    cout << endl;

    cout << "Size before clear : " << v.size() << endl;

    // to clear , remove all elements from vector
    v.clear();

    cout << "Size After clear : " << v.size() << endl;


    // Different way to initialize vector
    // with size "5" and initial value "1"
    vector<int> a(5,1); 
    for(int i=0;i<a.size();i++){
        cout << a[i] << " ";
    }
    cout << endl;

    // To copy the element of vector "a" to another vector "last"
    vector<int> last(a);
    cout << "elements in (last) vector : " << endl;
    for(int i=0;i<last.size();i++){
        cout << last[i] << " ";
    }
    cout << endl;

    return 0;
}