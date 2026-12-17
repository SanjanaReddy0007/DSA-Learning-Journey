int summ = 0;

void dfs(Node* root, int total) {
    if(root == nullptr) return 0;

    total = (total * 2) + root->data;

    if(root->left == nullptr && root->right == nullptr) {
        summ += total;
        return;
    }

    dfs(root->left , total);
    dfs(root->right , total);

}

int SumRootToLeaf(Node* root) {
    if(root == nullptr) return 0;
    total = 0;
    dfs(root,total);
    return total;
}

