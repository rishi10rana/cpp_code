#include <iostream>
using namespace std;

// implementing min heap
class MinHeap{
    int *arr;
    int size; // actual no of elements
    int total_size; // total size of array
    public:
    MinHeap(int n){
        arr = new int[n];
        size = 0;
        total_size = n;
    }

    void insert(int value){
        // check kahi heap mei jagah hai ki nahi
        if(size == total_size){
            cout << "Heap Overflow, can't insert " << value << " in heap." << endl;
            return;
        }

        // insert new element
        arr[size] = value;
        int index = size; // to keep track of kaha par wo element hai
        size++;

        // place that element in its correct place
        // compare that element with its parent , the parent should be smaller if not then swap them
        while(index > 0 && arr[(index-1)/2]>arr[index]){
            swap(arr[index], arr[(index-1)/2]);
            index = (index-1)/2;
        }

        cout << arr[index] << " is inserted successfully in heap." << endl;
    }

    void print(){
        for(int i=0;i<size;i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    void Delete(){
        // check kahi heap already empty to nahi
        if(size == 0){
            cout << "Heap Underflow, heap is having no elements to delete." << endl;
            return;
        }

        // delete the top node by replacing it with last element of array
        cout << arr[0] << " is deleted from the heap." << endl;
        arr[0] = arr[size-1];
        size--;

        // now check kahi ye akela element to nahi tha means ab kahi heap empty to nahi hogayi kyuki fhir hume khuch karne ki zarurat nahi
        if(size == 0){
            return;
        }

        // means heap me elements hai 
        // means ab hume ye element jo top pe replace kiya usse uski correct position me lane ke liya uske child se cmpare karenga (do heapify process)
        heapify(0);
    }

    void heapify(int index){
        int smallest = index;
        int left = 2*index + 1; // left child 
        int right = 2*index + 2; // right child

        // smallest stores the index of element which is smallest b/w parent, left child , right child
        if(left<size && arr[left] < arr[smallest]){
            smallest = left;
        }
        if(right<size && arr[right] < arr[smallest]){
            smallest = right;
        }

        // agar smallest and index are different means we need to swap them
        if(smallest != index){
            swap(arr[index], arr[smallest]);
            heapify(smallest);
        }
    }
};

int main(){
    // creating min heap
    MinHeap H1(6);

    // insert nodes
    H1.insert(4);
    H1.insert(8);
    H1.insert(30);
    H1.insert(20);
    H1.insert(2);
    H1.insert(1);

    // will cause heap overflow
    H1.insert(0);

    H1.Delete();
    H1.Delete();
    H1.Delete();

    H1.print();
    return 0;
}