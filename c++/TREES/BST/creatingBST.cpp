#include <iostream>
#include <queue>
using namespace std;
class Node
{
public:
    int data;
    Node *left;
    Node *right;

    // constructor
    Node(int d)
    {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};
void levelOrderTraversal(Node *root)
{
    queue<Node *> q;
    q.push(root);
    // initialising sepatator
    q.push(NULL);

    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();

        if (temp == NULL)
        {
            cout << endl;

            if (!q.empty())
                q.push(NULL);
        }
        else
        {
            cout << temp->data << " ";
            if (temp->left)
                q.push(temp->left);

            if (temp->right)
                q.push(temp->right);
        }
    }
}

void inOrderTraversal(Node *root)
{
    // base case
    if (root == NULL)
        return;
    // 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1

    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}

void preOrderTraversal(Node *root)
{
    // base case
    if (root == NULL)
        return;

    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

void postOrderTraversal(Node *root)
{
    // base case
    if (root == NULL)
        return;

    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout << root->data << " ";
}

Node *insertintoBST(Node *root, int d)
{
    if (root == NULL)
    {
        root = new Node(d);
        return root;
    }

    if (root->data < d)
        root->right = insertintoBST(root->right, d);

    else
        root->left = insertintoBST(root->left, d);

    return root;
}

Node* search(Node* root, int key) {
  
    // Base Cases: root is null or key 
    // is present at root
    if (root == NULL || root->data == key)
        return root;

    // Key is greater than root's key
    if (root->data < key)
        return search(root->right, key);

    // Key is smaller than root's key
    return search(root->left, key);
}

Node *minValue(Node *root)
{
    Node *temp = root;

    while (temp->left != NULL)
        temp = temp->left;

    return temp;
}

Node *maxValue(Node *root)
{
    Node *temp = root;

    while (temp->right != NULL)
        temp = temp->right;

    return temp;
}

Node *deletionInBST(Node *root, int val){
    // base case
    if (root == NULL)
        return root;

    if (root->data == val){
        // 0 child
        if (root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
        }

        // 1 child

        // only left
        if (root->left != NULL && root->right == NULL){
            Node *temp = root->left;
            delete root;
            return temp;
        }

        // only right
        if (root->left == NULL && root->right != NULL){
            Node *temp = root->right;
            delete root;
            return temp;
        }

        // 2 child
        if (root->left != NULL && root->right != NULL){
            int mini = minValue(root->right)->data;
            root->data = mini;
            root->right = deletionInBST(root->right, mini);
            delete root;
        }
    }

    else if (root->data > val){
        root->left = deletionInBST(root->left, val);
        return root;
    }

    else{
        root->right = deletionInBST(root->right, val);
        return root;
    }
}

void takeInput(Node *&root)
{
    int data;
    cin >> data;

    while (data != -1)
    {
        root = insertintoBST(root, data);
        cin >> data;
    }
}

int main()
{
    Node *root = NULL;
    cout << "Enter the data to create BST: " << endl;
    takeInput(root);

    cout << "Printing the BST" << endl;
    levelOrderTraversal(root);

    cout << endl
         << "Printing inOrder: ";
    inOrderTraversal(root);

    cout << endl
         << "Printing preOrder: ";
    preOrderTraversal(root);

    cout << endl
         << "Printing postOrder: ";
    postOrderTraversal(root);

    cout << endl
         << "Printing Minimum Value: ";
    cout << minValue(root)->data;

    cout << endl
         << "Printing Maximum Value: ";
    cout << maxValue(root)->data;

    // after deletion
    cout << endl
         << "after deletion" << endl;

    root = deletionInBST(root, 10);

    cout << "Printing the BST" << endl;
    levelOrderTraversal(root);

    cout << endl
         << "Printing inOrder: ";
    inOrderTraversal(root);

    cout << endl
         << "Printing preOrder: ";
    preOrderTraversal(root);

    cout << endl
         << "Printing postOrder: ";
    postOrderTraversal(root);

    cout << endl
         << "Printing Minimum Value: ";
    cout << minValue(root)->data;

    cout << endl
         << "Printing Maximum Value: ";
    cout << maxValue(root)->data;

    return 0;
}