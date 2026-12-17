
int minimumLevelSumm(Node* root) {
    if(root == nullptr) return;

    queue<Node*>q;
    q.push(root);
    long long minSum = 0;
    int level = 0, ans = 0;

    while(!q.empty()) {
        int n = q.size();
        int sum = 0;

        for(int i = 0; i < n; i++) {
            Node* temp = q.front();
            q.pop();

            sum += temp->data;
            if(temp->left != nullptr) q.push(temp->left);
             if(temp->right != nullptr) q.push(temp->right);
        }

        level++;
        if(sum < minSum) {
            minSum = sum;
            ans = level;
        }
    }

    return ans;

}

