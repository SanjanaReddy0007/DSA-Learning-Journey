
void flattern(Node* root) {
    if(!root) return nullptr;
    
    stack<int>stk;
    stk.push(root);

    while(!stk.empty()) {
        Node* cur = stk.top();
        stk.pop();

        if(cur->right) stk.push(cur->right);
        if(Cur->left) stk.push(cur->left);
        if(!stk.empty()) {
            cur = cur->right;
        }

        cur->left = nullptr
    }
}

