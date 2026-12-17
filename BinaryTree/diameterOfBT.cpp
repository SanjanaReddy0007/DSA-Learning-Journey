int height(Node* root, int ans) {
    int left = height(root->left , ans);
    int right = height(root->right , ans);
    ans = max(ans , left + right);
    return 1 + max(left , right);
}

int Diameter(NOde* root) {
    int ans = -1;
    if(root == nullptr) return;
    height(root,ans);
    return ans;
}


