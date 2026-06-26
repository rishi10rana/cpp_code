#include <iostream>
using namespace std;
// Singly Circular Linked List

class Node{
    public:
    int data;
    Node* next;

    // Constructor to initialize node
    Node(int data){
        this->data = data;
        this->next = NULL;
    }

    // Destructor to delete a node
    ~Node(){
        int value = this->data;
        while(this->next!=NULL){
            delete next;
            this->next = NULL;
        }
        cout << "The Node deleted is : " << value << endl;
    }
};

// to insert a new node after the found element
void insertNode(Node* &tail,int element,int data){
    // deal with case if the linked list is empty (means no node)
    if(tail==NULL){
        Node* newNode = new Node(data);
        tail = newNode;
        newNode->next = newNode;
    }
    // to deal with other cases of insertion 
    // we assume that the "element" we need to find first is present 
    else{
        Node* currentNode = tail;
        Node* temp = new Node(data);

        while(currentNode->data != element){
            currentNode = currentNode->next;
        }

        temp->next = currentNode->next;
        currentNode->next = temp;
    }
}

// to delete a node based on i/p value
// we assume that the value is present in the list
void deleteNode(Node* &tail,int value){
    // to deal with case if the list is empty (i.e having no node)
    if(tail==NULL){
        cout << "Circular Linked List is Empty Already!!" << endl;
        return;
    }
    
    Node* prevNode = tail;
    Node* currentNode = tail->next;

    while(currentNode->data!=value){
        prevNode = currentNode;
        currentNode = currentNode->next;
    }

    // to deal with deletion if their is only one element
    if(currentNode==prevNode){
        tail = NULL;
    }

    prevNode->next = currentNode->next;
    // to deal with if we are deleting the tail itself as we are not updating tail anywhere so it always points at first added node
    if(currentNode==tail){
        // tail ko kisi se bhi update kardo
        // circular wai mei print ko list print karna par
        tail = prevNode;
    }
    currentNode->next =NULL;
    delete currentNode;
}

// to traverse in the linked list
void print(Node* tail){
    if(tail==NULL){
        cout << "Circular Linked List is Empty Already!!" << endl;
        return;
    }

    Node* temp = tail;
    
    do{
        cout << temp->data << " ";
        temp = temp->next;
    }while(temp != tail);
    cout << endl;
}

int main(){
    Node* tail = NULL;

    
    /*
    // inserting first node in empty list
    insertNode(tail, 5, 3);
    print(tail);

    insertNode(tail, 3, 5);
    print(tail);

    insertNode(tail, 5, 7);
    print(tail);

    insertNode(tail, 7, 9);
    print(tail);

    insertNode(tail, 5, 6);
    print(tail);

    insertNode(tail, 9, 10);
    print(tail);

    insertNode(tail, 3, 4);
    print(tail);
    */

    // Deletion
    // deleteNode(tail, 3);
    // print(tail);

    // deleteNode(tail, 10);
    // print(tail);

    // deleteNode(tail, 6);
    // print(tail);


    // Consider if list contains only single node and we want to delete it
    insertNode(tail, 5, 3);
    print(tail);

    insertNode(tail, 3, 8);
    print(tail);

    deleteNode(tail, 3);
    print(tail);

    return 0;
}