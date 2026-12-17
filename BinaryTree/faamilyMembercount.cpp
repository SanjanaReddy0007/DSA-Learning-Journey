
int familyMemeberCount(Node* root) {
    if(root == nullptr) return 0;
    queue<Node*>q;
    q.push(root);

    int count = 0;

    while(!q.empty()) {
        Node* temp = q.front();
        q.pop();
        count++;

        if(temp->left != nullptr) q.push(temp->left);
        if(temp->right != nullptr) q.push(temp->right);
    }

    return count;

}

