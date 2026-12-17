
void InorderTraversal(Node* root) {
    if(root == nullptr) return;
    InorderTraversal(root->left);
    cout<<root->data<<" ";
    InorderTraversal(root->right);
}

