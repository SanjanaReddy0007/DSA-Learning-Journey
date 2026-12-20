
Node* predescessor(Node* node , int target) {
    Node* pre = nullptr;

    while(root) {
        if(root->data < target) {
           pre = root;
           root = root->right;
        } else {
            root = root->left;
        }
    }

    return pre;

}

