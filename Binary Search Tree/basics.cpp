#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

// T.C = O(height) or O(n)
Node* insertIntoBST(Node* root, int data){
    // base case 
    if(root==NULL){
        root = new Node(data);
        return root;
    }

    if(data < root->data){
        root->left = insertIntoBST(root->left, data);
    }
    else{
        root->right = insertIntoBST(root->right, data);
    }
    return root;
}

void takeInput(Node* &root){
    int data;
    cin >> data;
    while(data!=-1){
        root = insertIntoBST(root,data);
        cin >> data;
    }
}

void levelOrderTraversal(Node* root){
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        int n = q.size();

        for(int i=0;i<n;i++){
            Node* node = q.front();
            q.pop();
            
            cout << node->data << " ";

            if(node->left!=NULL){
                q.push(node->left);
            }
            if(node->right!=NULL){
                q.push(node->right);
            }
        }

        cout << endl;
    }
}

// node left right
// preorder 
void preOrder(Node* root){
    // base case
    if(root==NULL){
        return;
    }

    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

// Left node right
void inOrder(Node* root){
    // base case
    if(root==NULL){
        return;
    }

    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

// left right node
void postOrder(Node* root){
    // base case
    if(root==NULL){
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

// find min value node in BST
Node* minValue(Node* root){
    Node* temp = root;
    while(temp->left!=NULL){
        temp = temp->left;
    }
    return temp;
}

// find max value node in BST
Node* maxValue(Node* root){
    Node* temp = root;
    while(temp->right!=NULL){
        temp = temp->right;
    }
    return temp;
}

// deleteing a node from bst
// T.C = O(height) or O(n)
Node* deleteInBST(Node* root, int value){
    // base case
    if(root==NULL){
        return NULL; // value absent hai
    }

    if(root->data == value){ // matlab node mil gya , to isse delete maroo
        // node has 0 child
        if(root->left==NULL && root->right==NULL){
            delete root;
            return NULL;
        }

        // node has 1 child
        // left
        if(root->left!=NULL && root->right==NULL){
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // right
        if(root->left==NULL && root->right!=NULL){
            Node* temp = root->right;
            delete root;
            return temp;
        }

        // node has 2 child we are using right subtree min value technique
        if(root->left!=NULL && root->right!=NULL){
            int mini = minValue(root->right)->data; // root ke right subtree ki sabse choti value
            root->data = mini;
            root->right = deleteInBST(root->right, mini);
            return root;
        }
    }
    // agar node nahi mila abh tak to phela dhundhne ka try karo
    else if(value < root->data){
        // left part mei jaaooo dhundhne
        root->left = deleteInBST(root->left, value);
        return root;
    }
    else{ // value > root->data
        // right part mei jaaooo
        root->right = deleteInBST(root->right, value);
        return root;
    }
}

int main(){
    Node* root = NULL;
    
    takeInput(root);

    // level order traversal
    levelOrderTraversal(root);


    cout << "Pre ordr traversal : " << endl;
    preOrder(root);
    cout << endl;

    cout << "in ordr traversal : " << endl;
    inOrder(root);
    cout << endl;

    cout << "post ordr traversal : " << endl;
    postOrder(root);
    cout << endl;

    cout << endl << endl;
    cout << "Max value in BST: " << maxValue(root)->data << endl;
    cout << "Min value in BST: " << minValue(root)->data << endl;


    cout << "\n DELETION IN BST \n" << endl;

    root = deleteInBST(root, 110);
    // root = deleteInBST(root, 90);
    // root = deleteInBST(root, 50);

    levelOrderTraversal(root);

    return 0;
}