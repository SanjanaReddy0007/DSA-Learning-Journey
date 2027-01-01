

Node* suceessor(Node* node , int target) {
    Node* pre = nullptr;

    while(root) {
        if(root->data > target) {
           pre = root;
           root = root->left;
        } else {
            root = root->right;
        }
    }

    return pre;

}


