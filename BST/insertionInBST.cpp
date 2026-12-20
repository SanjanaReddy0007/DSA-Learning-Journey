
Node* InsertionInBST(Node* root , int target) {
    if(!root) return new Node(target);
    Node* cur = root;

    while(1) {
        if(target < cur->data) {
            if(!cur->left) {
               cur->left = new Node(target);
               break;
            }
            cur = cur->left;
        } else {
            if(!cur->right) {
                cur->right = new Node(target);
                break;
            }
            cur = cur->right;
        }
    }
 
    return root;
 
}

