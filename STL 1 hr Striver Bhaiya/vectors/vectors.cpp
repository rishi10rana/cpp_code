#include <bits/stdc++.h>
using namespace std;

int main(){

    // vectors
    vector<int> v1 = {1,2,3};

    // to add elements
    v1.push_back(10);
    v1.push_back(20);
    v1.push_back(30);

    v1.emplace_back(40);

    // vector of pairs
    vector<pair<int,int>> v2;

    v2.push_back({1,10});

    v2.emplace_back(2,20);

    // to access valuees of vector
    cout << v1[0] << endl;
    cout << v1[1] << endl;
    cout << v1.at(2) << endl;

    // copy the content of one vector into another
    vector<int> v3(v1);
    
    // craete a avector of fixed size and initial value
    // fixed size
    int n = 10;
    vector<int> v4(n);

    // with initial value
    vector<int> v5(n, 100);


    // iterators
    /*
    vector<int>::iterator itr1 = v1.begin();
    vector<int>::iterator itr2 = v1.end(); // last element ke ek baad point karta

    // to print value using iterator
    cout << *(itr1) << endl;
    cout << *(itr1 + 3) << endl;

    // end iterator
    itr2--;
    cout << *itr2 << endl; 
    */

    // some more itertors
    /*
    vector<int>::reverse_iterator itr1 = v1.rbegin();
    // can also use auto keyword to automatcally determine data type
    auto itr2 = v1.rend();

    cout << endl;
    cout << *itr1 << endl; // 40
    cout << *(itr2 - 1) << endl; // 1

    // print values of a vector

    // indexing
    for(int i=0;i<n;i++){
        cout << v5[i] << " "; 
    }
    cout << endl;

    // for each loop
    for(int i: v1){
        cout << i << " "; 
    }
    cout << endl;

    // using iterator
    for(auto itr=v1.begin();itr!=v1.end();itr++){
        cout << *itr << " " ;
    }

    // to print the size of an vector (no of elements)
    int size = v1.size();
    cout << endl << endl;
    cout << size << endl;

    // to check a vector empty or not
    cout << v1.empty() << endl;
    */

    vector<int> arr1 = {20,30};
    vector<int> arr2 = {100,200};

    // swap the content of two vectors
    swap(arr1, arr2);

    for(int i: arr1){
        cout << i << " "; 
    }
    cout << endl;

    for(int i: arr2){
        cout << i << " "; 
    }
    cout << endl;


    cout << endl;
    cout << endl;


    // erase in vector
    // (need iterator)

    vector<int> temp = {10,20,30,40,50,60};
    
    auto itr1 = arr1.begin();
    arr1.erase(itr1+1);

    // temp.erase(temp.begin()+1, temp.begin()+5);
    for(int i: temp){
        cout << i << " "; 
    }
    cout << endl;

    for(int i: arr1){
        cout << i << " "; 
    }
    cout << endl;


    // insert an elemeny
    // temp.insert(temp.begin()+2,101);

    // temp.insert(temp.begin()+2,2,101); // too insert it 2 times

    // for(int i: temp){
    //     cout << i << " "; 
    // }
    // cout << endl;

    // copy one vector content into other using insert command
    arr1.insert(arr1.begin()+2,temp.begin()+1,temp.end());

    for(int i: arr1){
        cout << i << " "; 
    }
    cout << endl;

    // to remove all elemetns from a vector
    temp.clear();
    for(int i: temp){
        cout << i << " "; 
    }
    cout << endl;

    // to remove an elemetn from last in  avector
    arr2.pop_back();
    for(int i: arr2){
        cout << i << " "; 
    }
    cout << endl;


    return 0;
}