
int productOFRightLeaves(Node* root) {
    queue<Node*>q;
    q.push(root);
 
    if(root == nullptr) return 0;
    int product = 1;

    while(!q.empty()) {
        Node* temp = q.front();
        q.pop();

        if(temp->right != nullptr && temp->right->right == nullptr && temp->right->left == nullptr) {
            product = (product * temp->right->data ) % MOD;
        }

        if(temp->right != nullptr) q.push(temp->right);
        if(temp->left != nullptr) q.push(temp->left);
    }

    return product;

}

