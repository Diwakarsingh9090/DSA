#include <iostream>
#include<queue>
using namespace std;

class Node {
    public:

        int data;
        Node* left;
        Node* right;

        //constructor for tree
        Node(int d) {
            this -> data = d;
            this -> left = NULL;
            this -> right = NULL;
        }
    };

    Node* buildTree(Node *root) {
        cout << "Enter the data: " << endl;
        int data;
        cin >> data;
        root = new Node(data);

        if(data == -1) return NULL;

        cout << "Enter data for inserting in left of " << data << endl;
        root -> left = buildTree(root -> left);

        cout << "Enter data for inserting in right of " << data << endl;
        root -> right = buildTree(root -> right);

        return root;
    }

    void levelOrderTraversal(Node* root) {
        queue<Node*> q;
        q.push(root);
        //initialising sepatator
        q.push(NULL);

        while(!q.empty()){
            Node* temp = q.front();
            q.pop();

            if(temp == NULL) {
                cout << endl;

                if(!q.empty()) q.push(NULL);
            }
            else{
                cout << temp -> data << " ";
                if(temp -> left)
                    q.push(temp -> left);

                if(temp -> right)
                    q.push(temp -> right);
            }
        }
    }

    void inOrderTraversal(Node* root) {
        //base case
        if(root == NULL) return;
         //1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1 

        inOrderTraversal(root -> left);
        cout << root -> data << " ";
        inOrderTraversal(root -> right);
    }
    
    void preOrderTraversal(Node* root) {
        //base case
        if(root == NULL) return;

        cout << root -> data << " ";
        preOrderTraversal(root -> left);
        preOrderTraversal(root -> right);
    }

    void postOrderTraversal(Node* root) {
        //base case
        if(root == NULL) return;

        postOrderTraversal(root -> left);
        postOrderTraversal(root -> right);
        cout << root -> data << " ";
    }

    void buildfromLevelOrder(Node* &root){
        
        queue<Node*> q;
        cout << "Enter data for the root: " << endl;
        int data;
        cin >> data ;
        root = new Node(data);

        q.push(root);

        while(!q.empty()) {
            Node* temp = q.front();
            q.pop();

            cout << "Enter left node for: " << temp -> data << endl;
            int leftData ;
            cin >> leftData;

            if(leftData != -1) {
                temp -> left = new Node(leftData);
                q.push(temp -> left);
            }

            cout << "Enter right node for: " << temp -> data << endl;
            int rightData ;
            cin >> rightData;

            if(rightData != -1) {
                temp -> right = new Node(rightData);
                q.push(temp -> right);
            }
        }
    }

    int main (){
        Node* root = NULL;

        // //buileding a tree
        // root = buildTree(root);

        // levelOrderTraversal(root);

        // cout << "inorder traversal is:  ";
        // inOrderTraversal(root);
        // cout << endl;

        // cout << "preorder traversal is:  ";
        // preOrderTraversal(root);
        // cout << endl;

        // cout << "postorder traversal is:  ";
        // postOrderTraversal(root);

        buildfromLevelOrder(root);
        levelOrderTraversal(root);
        // 1 3 5 7 11 17 -1 -1 -1 -1 -1 -1 -1
    return 0;
    }