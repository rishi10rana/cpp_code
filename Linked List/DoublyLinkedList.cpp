#include <iostream>
using namespace std;

// Doubly Linked List 
class Node{
    public:
    int data;
    Node* prev;
    Node* next;

    // Constructor to initialize a node
    Node(int data){
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }

    // destructor to delete a node and free memory
    ~Node(){
        int value = this->data;
        while(this->next != NULL){
            delete next;
            this->next = NULL;
        }
        cout << "The Node deleted is : " << value << endl;
    }
};

// Travserse in the list
void print(Node* &head){
    Node* temp = head;

    while(temp!=NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// find length of linked list
int getLength(Node* &head){
    Node* temp = head;
    int length = 0;

    while(temp!=NULL){
        length++;
        temp = temp->next;
    }

    return length;
}

void insertAtHead(Node* &head,Node* &tail, int data){
    // deal with case of empty list
    if(head==NULL){
        Node* temp = new Node(data);
        head = temp;
        tail = temp;
    }
    else{
        Node* temp = new Node(data);
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
}

void insertAtTail(Node* &head,Node* &tail, int data){
    // deal with case of empty list
    if(tail==NULL){
        Node* temp = new Node(data);
        head = temp;
        tail = temp;
    }
    else{
        Node* temp = new Node(data);
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }
}

void insertAtPosition(Node* &head, Node* &tail, int position, int data){

    // To deal with insertion at first position as we need to update head also
    if(position==1){
        insertAtHead(head,tail,data);
        return;
    }

    // To deal with insertion at any position or at last
    Node* temp = head;
    int count = 1;
    // travserse temp to the location behind the position to insert 
    while(count<position-1){
        temp = temp->next;
        count++;
    }

    // if inserting at last we need to update the tail
    if(temp->next == NULL){
        insertAtTail(head,tail,data);
        return;
    }

    // New Node
    Node* newNode = new Node(data);
    newNode->next = temp->next;
    temp->next->prev = newNode;
    temp->next = newNode;
    newNode->prev = temp;
}

void deletionAtPosition(Node* &head,Node* &tail,int position){
    // to deal with deletion with first node
    if(position==1){
        Node* currentNode = head;
        currentNode->next->prev = NULL;
        head = currentNode->next;
        currentNode->next = NULL;
        delete currentNode;
        return;
    }

    // to deal with deletion at any position or of last node
    Node* currentNode = head;
    Node* prevNode = NULL;

    // traverse to place current and prev node at correct place before doing anything
    int count = 1;
    while(count < position){
        prevNode= currentNode;
        currentNode = currentNode->next;
        count++;
    }

    // check if deleting the last node then we need to update tail
    if(currentNode->next == NULL){
        tail = prevNode;
    }

    currentNode->prev = NULL;
    prevNode->next = currentNode->next;
    if(currentNode->next!=NULL){
        currentNode->next->prev = prevNode;
    }
    currentNode->next = NULL;
    delete currentNode;
}

int main(){
    // Create a Node
    // Node* node1 = new Node(10);
    // Node* head = node1;
    // Node* tail = node1;

    //  Old Case with 1 node already added
    /*
    
    print(head);
    // cout << getLength(head) << endl;

    insertAtHead(head,11);
    print(head);
    insertAtHead(head,20);
    print(head);
    insertAtHead(head,30);
    print(head);


    insertAtTail(tail,101);
    print(head);

    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;

    cout << endl;
    // insertAtPosition(head,tail,1,65);
    // print(head);

    // insertAtPosition(head,tail,3,79);
    // print(head);

    insertAtPosition(head,tail,6,1001);
    print(head);

    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;
    */


    // Case starting with no node initially
    Node* head = NULL;
    Node* tail = NULL;

    print(head);
    // cout << getLength(head) << endl;

    insertAtHead(head,tail,11);
    print(head);
    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;

    insertAtHead(head,tail,20);
    print(head);
    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;

    insertAtHead(head,tail,30);
    print(head);
    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;

    insertAtTail(head,tail,101);
    print(head);
    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;

    cout << endl;
    insertAtPosition(head,tail,1,65);
    print(head);

    // insertAtPosition(head,tail,3,79);
    // print(head);

    // insertAtPosition(head,tail,5,1001);
    // print(head);
    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;

    // Deletion
    // deletionAtPosition(head,tail,1);
    // print(head);

    // deletionAtPosition(head,tail,3);
    // print(head);

    deletionAtPosition(head,tail,5);
    print(head);

    cout << "Head: " << head->data << endl;
    cout << "Tail: " << tail->data << endl;
    return 0;
}