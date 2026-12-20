
void Inorder(Node* root, int k, int ans, int count) {
    if(!root) return;
    Inorder(root->left, k, ans, count);
    if(count == k) ans = root->data;
    count++;
    Inorder(root->right, k , ans, count);
}

int kthSmallestt(Node* node, int k) {
    int ans = -1, count = 1;
    InOrder(node, k, ans, count);
    return ans;
}

