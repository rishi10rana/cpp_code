#include <iostream>
using namespace std;

/*
Arrow operator (->) in C++ also known as Class Member Access Operator is a combination of two different operators that is Minus operator (-) and greater than operator (>). It is used to access the members of a class, structure, or members of union with the help of a pointer variable.
*/

class Node{
    public:
    int data;
    Node* next;

    // Constructor to initialize a node
    Node(int data){
        this->data = data;
        this->next = NULL;
    }

    ~Node(){
        int value = this->data;
        // Destructor to free memory - recursively
        // if(this->next != NULL){
        //     delete next;
        //     this->next = NULL; // Avoid dangling pointer
        // }
        cout << "Memory freed for node with data: " << value << endl;
    }
};

void insertionAtHead(Node* &head,int data){
        // first we need to create a node
        Node* temp = new Node(data);

        temp->next = head;
        head = temp;
}

void insertionAtTail(Node* &tail,int data){
    // new node
    Node* temp = new Node(data);

    tail->next = temp;
    tail = tail->next;
}

void insertionAtPosition(Node* &head,Node* &tail,int position,int data){
    // To deal with insert at start
    if(position == 1){
        insertionAtHead(head, data);
        return;
    }

    // a temporary pointer to head used to traverse 
    Node* temp = head;
    int count = 1;

    while(count<position-1){
        temp = temp->next;
        count++;
    }

    // if insertion is taking at last node
    // then their temp->next = will be NULL.
    if(temp->next==NULL){
        insertionAtTail(tail, data);
        return;
    }


    //new node
    Node* nodeToInsert = new Node(data);
    nodeToInsert->next = temp->next;
    temp->next = nodeToInsert;
}

void deleteAtPosition(Node* &head,Node* &tail, int position){
    // to deal with deleting first node
    if(position==1){
        Node* currentNode = head;
        head = head->next;
        currentNode->next = NULL;
        delete currentNode;
        return;
    }

    // to deal with delete at any position or at last position
    Node* currentNode = head;
    Node* prevNode = NULL;

    int count = 1;
    while(count < position){
        prevNode = currentNode;
        currentNode = currentNode->next;
        count++;
    }

    // if we are coming inside this condition means we are deleting last element
    if(currentNode->next==NULL){
        tail = prevNode;
    }

    prevNode->next = currentNode->next;
    currentNode->next = NULL;
    delete currentNode;
}

void deleteAValue(Node* &head,Node* &tail,int value){
    // Means deleting the first node
    if(value==head->data){
        Node* currentNode = head;
        head = head->next;
        currentNode->next = NULL;
        delete currentNode;
        return;
    }

    // Means deleting a value which is found in somewhere between or we are deleting the end node
    Node* currentNode = head;
    Node* prevNode = NULL;

    while(currentNode->data != value){
        prevNode = currentNode;
        currentNode = currentNode->next;
    }

    // we need to update tail if deleting the last node
    if(currentNode->next == NULL){
        tail = prevNode;
    }

    prevNode->next = currentNode->next;
    currentNode->next = NULL;
    delete currentNode;
}

// Extra - function to iteratively delete whole list
void deleteList(Node* &head){
    Node* temp;
    while(head!=NULL){
        temp = head;
        head = head->next;
        delete temp;
    }
}

// To traverse and print the linked list
void print(Node* &head){
    Node* temp = head;
    while(temp!=NULL){
        cout << temp->data <<" ";
        temp = temp->next;
    }
    cout << endl;
}

int main(){

    // Craete a Node
    Node* node1 = new Node(10);

    // Print the data of the node
    cout << "Data of node1: " << node1->data << endl;

    // Print the address of the next node
    cout << "Address of next node1: " << node1->next << endl;
    
    
    cout << endl;
    // Marking the head
    Node* head = node1;
    
    /*
    print(head);
    insertionAtHead(head, 12);
    print(head);
    insertionAtHead(head, 15);
    print(head);
    */

    // Marking the tail
    Node* tail = node1;
    print(head);
    /*
    insertionAtTail(tail, 12);
    print(head);
    insertionAtTail(tail, 15);
    print(head);
    */

    // Inserting at a particular position
    insertionAtTail(tail, 12);
    insertionAtTail(tail, 15);
    insertionAtTail(tail, 56);
    print(head);

    // insertionAtPosition(head, 3, 22);
    // print(head);

    // insertionAtPosition(head, 1, 169);
    // print(head);

    insertionAtPosition(head , tail,5, 101);
    print(head);

    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;

    // deleteAtPosition(head, tail, 1);
    // print(head);

    // deleteAtPosition(head, tail, 3);
    // print(head);

    // deleteAtPosition(head, tail, 5);
    // print(head);

    // cout << "Tail: " << tail->data << endl;

    // deleteList(head);
    // print(head);

    print(head);

    // deleteAValue(head,tail,10);
    // deleteAValue(head,tail,56);
    deleteAValue(head,tail,101);

    print(head);
    cout << "head: " << head->data << endl;
    cout << "tail: " << tail->data << endl;

    return 0;
}