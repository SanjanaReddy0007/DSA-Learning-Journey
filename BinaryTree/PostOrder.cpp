
void InorderTraversal(Node* root) {
    if(root == nullptr) return;
    InorderTraversal(root->left);
    InorderTraversal(root->right);
    cout<<root->data<<" ";
}

