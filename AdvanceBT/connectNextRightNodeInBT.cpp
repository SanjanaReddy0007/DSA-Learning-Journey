
void connectNextNodeInBT(Node* root) {
    queue<Node*>q;
    q.push(root);

    while(!q.empty()) {
        int n = q.size();
        Node* prev = nullptr;

        for(int i = 0 ; i < n; i++) {
            Node* cur = q.front();
            q.pop();

            if(prev) {
                prev->nextRight = cur;
                prev = cur;
            }

            if(cur->right) {
                q.push(cur->right);
            }

            if(Cur->left) {
                q.push(cur->left);
            }
        }

        prev->nextRight = nullptr;

    }

}

