
void LevelOrderTraversalBottomUp(Node* root) {
    queue<Node*>q;
    vector<int>ans;
    if(root == nullptr) return ans;
    q.push(root);

    while(!q.empty()) {
        vector<int>level;
        int n = q.size();
        
        for(int i = 0; i < n; i++) {
            Node* temp = q.front();
            q.pop();

            level.push(temp->data);
            q.push(temp->left);
            q.push(temp->right);
        }
       ans.push_back(level->data);
    }
    
    reverse(ans.begin() , ans.end());
    return ans;
}

