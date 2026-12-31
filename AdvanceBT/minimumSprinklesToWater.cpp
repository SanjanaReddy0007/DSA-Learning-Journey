
int ans = 0;
unordered_set<Node*>covered;

void dfs(Node* root, Node* parent) {
    
    if(!root) {
        dfs(root->left, root);
        dfs(root->right, root);

        if((!covered.count(root) && parent == nullptr) || !covered.count(root->left) || !covered.count(root->right)) {
            ans++;
            covered.insert(root);
            covered.insert(parent);
            covered.insert(root->left);
            covered.insert(root->right);
        }
    }
}


int sprinklesWater(Node* root) {
    ans = 0;
    covered.clear();
    covered.insert(nullptr);
    dfs(root,nullptr);
    return ans;
}


//TC :- O(N)
//SC :- O(H)


