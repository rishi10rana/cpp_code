#include <iostream>
#include <queue>

using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    // Constructor
    Node(int value){
        this->data = value;
        this->left = NULL;
        this->right = NULL;
    }
};

// function to create a binary tree
Node* buildTree(Node* root){
    cout << "Enter the data for the node : " << endl;
    int value;
    cin >> value;

    // means creating no node when -1 encountered
    if(value == -1){
        return NULL;
    }

    // create a node
    root = new Node(value);

    // recusivly call function ko to add modes in left and right
    cout << "Enter the data for inserting node in left of " << value<< endl;
    root->left = buildTree(root->left);
    cout << "Enter the data for inserting node in right of " << value<< endl;
    root->right = buildTree(root->right);
    return root;
}

// level order travsersal - traverse tree nodes ko level wise
/*
void levelOrderTraversal(Node* root){
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        Node* temp = q.front();
        q.pop();
        cout << temp->data << " "; 

        // jis node ko pop kiya uske neighbours ko add
        // kardo queue mei phela left fhir right
        if(temp->left!=NULL){
            q.push(temp->left);
        }
        if(temp->right!=NULL){
            q.push(temp->right);
        }
    }
}
*/

// level order traversal but with new line after each level
// 1
// 3 5
// 7 11 17
void levelOrderTraversal(Node* root){
    queue<Node*> q;
    q.push(root);
    q.push(NULL); // ke yuki yaah par ek level khtam hua to NULL ko use karo as a separator
    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        if(temp==NULL){
            cout << endl;
            if(!q.empty()){ // means usmei new level ke liya nodes hai
                q.push(NULL);
            }
        }
        else{ // means node aaya hai
            cout << temp->data << " ";
            // add neighbours
            if(temp->left!=NULL){
                q.push(temp->left);
            }
            if(temp->right!=NULL){
                q.push(temp->right);
            }
        }
    }
}

// inorder-traversal (left data right)
void inorder(Node* root){
    // base case
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// preorder-traversal (data left right)
void preorder(Node* root){
    // base case
    if(root==NULL){
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// postorder-traversal (left right data)
void postorder(Node* root){
    // base case
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

// build from level order traversal
void buildFromLevelOrder(Node* &root){
    queue<Node*> q;
    cout << "Enter the data for root node : " << endl;
    int data;
    cin >> data;
    root = new Node(data);
    q.push(root);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        cout << "enter data for left node of " << temp->data << endl;
        int leftData;
        cin >> leftData;
        if(leftData!=-1){
            temp->left = new Node(leftData);
            q.push(temp->left);
        }

        cout << "enter data for right node of " << temp->data << endl;
        int rightData;
        cin >> rightData;
        if(rightData!=-1){
            temp->right = new Node(rightData);
            q.push(temp->right);
        }
    }
}

int main(){
    Node* root;
    // building binary tree using recursion (Depth First Traversal)
    // root = buildTree(root);

    // input - 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1  

    // cout << "print level order traversal : " << endl;
    // levelOrderTraversal(root);

    // cout << "Inorder Traversal :" << endl;
    // inorder(root); 
    // cout << endl;

    // cout << "Preorder Traversal :" << endl;
    // preorder(root); 
    // cout << endl;

    // cout << "Postorder Traversal :" << endl;
    // postorder(root); 
    // cout << endl;


    // build from level order traversal
    buildFromLevelOrder(root);
    cout << "print level order traversal : " << endl;
    levelOrderTraversal(root);


    return 0;
}