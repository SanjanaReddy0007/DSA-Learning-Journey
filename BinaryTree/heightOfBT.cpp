
int heightOfBinaryTree(node* root) {
    if(root == nullptr) return root;
    int left = heigtOfBinaryTree(root->left);
    int right = heightOfBinaryTree(root->right);
    return 1 + max(left , right);
}

