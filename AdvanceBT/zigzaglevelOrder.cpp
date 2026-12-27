
vector<vector<int>>Zigzagconversion(Node* root) {
    if(root == nullptr) return 0;
    queue<Node*>q;
    q.push(root);
    bool flag = false;

    while(!q.empty()) {
        int len = q.size();
        vector<int>temp;

        for(int i = 0; i < len; i++) {
            Node* cur = q.front();
            q.pop();

            if(cur->left) q.push(cur->left);
            if(cur->right) q.push(cur->right);

            int index = flag ? i : len - i + 1;
            temp[index] = cur->data;
        }

      ans.push_back(temp);
      flag = !flag;
      
    }

    return ans;

}

