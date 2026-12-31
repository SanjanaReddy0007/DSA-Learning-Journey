

Node* flatten(Node* root) {
    if(root == nullptr) return;
    flatten(root->left);
    flatten(root->right);

    Node* tempRight = root->right;
    root->right = root->left;
    root->left = nullptr;
    Node* cur = root;

    while(cur) {
        cur = cur->right;
    }
   
    cur->right = tempRight;

}
