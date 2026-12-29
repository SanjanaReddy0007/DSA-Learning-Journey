
void paths(Node* root, vector<int>&v, vector<vector<int>>&ans) {
    v.push_back(root->data);
    
    if(!roo->left && !root->right) {
        ans.push_back(v);
        v.pop_back();
        return;
    }

    paths(root->left,v,ans);
    paths(root->right,v,ans);
    v.pop_back();

}

vector<vector<int>>treePaths(Node* root) {
    vector<vector<int>>ans;
    if(!root) return ans;
     vector<int>v;
     paths(root,v,ans);
     return ans;
}

