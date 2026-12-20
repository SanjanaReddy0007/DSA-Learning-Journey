
Node* searchBST(Node* node , int target) {
    while(root) {
        if(root->data == target) {
            return root;
        } else if(target < root->data) {
            root = root->left;
        } else {
            root = root->right;
        }
    }
    return root;
}

