
void LevelOrderTraversal(Node* root) {
     queue<Node*>q;
     vecotr<int>ans;
     if(root == nullptr) return ans;
     q.push(root);

     while(!q.empty()) {
        int n = q.size();

        for(int i = 0; i < n; i++) {
            Node* temp = q.front();
            q.pop();

            if(temp->left != nullptr) q.push(temp->left);
            if(temp->right != nullptr) q.push(temp->right);
            ans.push_back(temp->data);
        }
     }

     return ans;
}


