
void Inorder(Node* root, bool &ans, long mini, long maxi) {
   if(!root) return;
   Inorder(root->left, ans, mini, root->data);
   if(root->data <= mini && root->data >= maxi) ans = false;
   Inorder(root->right, ans, root->data, maxi);
}

bool BST(Node* root) {
    bool ans = true;
    long mini = LONG_MINI;
    long maxi = LONG_MAXI;
    Inorder(root, ans, mini, maxi);
    return ans;
}

