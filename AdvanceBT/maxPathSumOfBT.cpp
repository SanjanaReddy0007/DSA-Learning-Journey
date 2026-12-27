
int maxDownPath(Node* root, int ans) {
    if(root == nullptr) return 0;
    int l = maxDownPath(root->left,ans);
    if(l < 0) l = 0;
    int r = maxDownPath(root->right,ans);
    if(r < 0) r = 0;
    
    int x = root->data + l + r;
    ans = max(ans,x);

    return root->data + max(l,r);
}

int maxPathSumOfBT(Node* root) {
    if(root == nullptr) return 0;
    int ans = -1e9;
    maxDownPath(root,ans);
    return ans;
}

