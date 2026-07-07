class info {
public:
    int maxi; // Maximum value in the subtree
    int mini; // Minimum value in the subtree
    bool isBst; // Indicates if the subtree is a BST
    int size; // Size of the subtree
};

info solve(TreeNode *root, int &ans) {
    // Base case: if the node is NULL
    if (root == NULL)
        return {INT_MIN, INT_MAX, true, 0};

    // Recursive calls for left and right subtrees
    info left = solve(root->left, ans);
    info right = solve(root->right, ans);

    // Create the current node's info
    info currNode;
    currNode.size = left.size + right.size + 1; // Current node's size = left + right + 1
    currNode.maxi = max(root->data, right.maxi); // Max in subtree
    currNode.mini = min(root->data, left.mini); // Min in subtree

    // Check if the current subtree is a BST
    if (left.isBst && right.isBst && (root->data > left.maxi && root->data < right.mini)) {
        currNode.isBst = true;
    } else {
        currNode.isBst = false;
    }

    // Update the answer if the current subtree is a BST
    if (currNode.isBst)
        ans = max(ans, currNode.size);

    return currNode;
}

int largestBST(TreeNode *root) {
    int maxSize = 0; // Variable to store the maximum size of the BST found
    solve(root, maxSize); // Call the helper function
    return maxSize; // Return the result
}
