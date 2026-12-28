
vector<int>RightViewOfBT(Node* root) {
    
    queue<Node*>q;
    vector<int>ans;
    q.push(root);

    while(!q.empty()) {
       int len = q.size();
        int temp;

        for(int i = 0; i < len; i++) {
            Node* cur = q.front();
            q.pop();

            temp = cur->data;
            if(cur->left) temp.push_back(cur->left);
            if(cur->right) temp.push_back(cur->right);
        }

        ans.push_back(temp);
    }

    return ans;

}

