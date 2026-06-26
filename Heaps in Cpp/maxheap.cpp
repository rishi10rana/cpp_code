#include<iostream>
using namespace std;

// implementing heap
class MaxHeap{
    int *arr;
    int size; // total elements in heap (actual kitna element present in heap)
    int total_size; // total size of array

    public:
    MaxHeap(int n){
        arr = new int[n];
        size = 0;
        total_size = n;
    }

    // insert into the heap
    // T.C = O(logn)
    void insert(int value){
        // can we insert or not (check space available or not)
        if(size == total_size){
            cout << "Heap Overflow" << endl;
            return;
        }
        // insert at last postion
        arr[size] = value;
        int index = size;
        size++;

        // ab uss element ko uski correct position mei daalo
        // compare with its parent
        while(index > 0 && arr[(index-1)/2]<arr[index]){
            swap(arr[index], arr[(index-1)/2]);
            index = (index-1)/2;
        }

        cout << arr[index] << " is inserted into the heap" << endl;
    }

    
    // print function to print the max heap
    void print(){
        for(int i=0;i<size;i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // deletion happens at top node (root)
    void Delete(){
        // check kahi heap empty to nahi
        if(size==0){
            cout << "Heap Underflow, Nothing to delete.\n";
            return;
        }

        cout << arr[0] << " deleted from the heap" << endl;
        // replace the top with the element present at last
        arr[0] = arr[size-1];
        size--; // top element delete kardiya

        if(size==0){
            // means sirf ek hi element present tha aur wo delete kardiya
            // means heap mei ab khuch present nahi to khch nahui karna
            return;
        }

        // heapify operation apply karo
        // this operation means ab iss new top node ko correct place mei laaao by compareing the top node with its child node (to maintain max heap property)
        Heapify(0);
    }

    void Heapify(int index){
        int largest = index;
        int left = 2*index + 1;
        int right = 2*index + 2;
        // largest will store the index of element which is greater b/w parent, left child, right child

        // this will also check left and right child exist then only do this
        if(left<size && arr[left]>arr[largest]){
            largest = left;
        }
        if(right<size && arr[right]>arr[largest]){
            largest = right;
        }

        if(largest != index){ // means replace karne ki zarurart hai
            swap(arr[index], arr[largest]);
            // again call heapify now for largest as it will contain the element which we want to place in correct position
            Heapify(largest);
        }
    }
};


int main(){
    // creating a max heap by initializing the size
    MaxHeap H1(6);

    // inserting elements in max heap
    H1.insert(4);
    H1.insert(14);
    H1.insert(11);
    H1.insert(114);
    H1.insert(24);
    H1.insert(1);

    // any more insertion will cause heap overflow
    H1.insert(100);

    cout << endl;


    H1.Delete();
    H1.Delete();
    H1.Delete();
    H1.Delete();
    H1.Delete();
    H1.Delete();
    H1.Delete();

    H1.print();
    return 0;
}