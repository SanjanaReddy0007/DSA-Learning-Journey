
int heightOfBinaryTree(node* root) {
    if(root == nullptr) return root;
    if(root->left == nullptr && root->right == nullptr) return 1;

    int left = INT_MAX , right = INT_MAX;

    left = heigtOfBinaryTree(root->left);
    right = heightOfBinaryTree(root->right);
    return 1 + min(left , right);
}

