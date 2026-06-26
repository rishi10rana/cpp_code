#include<iostream>
#include<stack>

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

// DLR - we use stack - for doing iteratively
void preorder(Node* root){  
    stack<Node*> st;
    st.push(root);
    while(!st.empty()){
        Node* temp = st.top();
        st.pop();

        cout << temp->data << " ";
        // phela right add karna phir left
        if(temp->right!=NULL){
            st.push(temp->right);
        }
        if(temp->left!=NULL){
            st.push(temp->left);
        }
    }
}

// postorder - LRD
void postorder(Node* root){  
    stack<Node*> st;
    st.push(root);
    while(!st.empty()){
        Node* temp = st.top();
        st.pop();

        cout << temp->data << " ";
        // phela right add karna phir left
        if(temp->right!=NULL){
            st.push(temp->right);
        }
        if(temp->left!=NULL){
            st.push(temp->left);
        }
    }
}



void preorder(Node* root){  
    stack<Node*> st;
    st.push(root);
    while(!st.empty()){
        Node* temp = st.top();
        st.pop();

        cout << temp->data << " ";
        // phela right add karna phir left
        if(temp->right!=NULL){
            st.push(temp->right);
        }
        if(temp->left!=NULL){
            st.push(temp->left);
        }
    }
}


int main(){
    
    Node* root;
    root = buildTree(root);

    preorder(root);
    return 0;
}