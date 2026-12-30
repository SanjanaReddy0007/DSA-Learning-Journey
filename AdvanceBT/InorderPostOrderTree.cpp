
unorder_map<int,int>m;
int index = 0;

Node* construct(int left, int right, vector<int>&post) {
    
    Node* node = new Node(post[index]);
    int mid = inorder[node->data];
    index--;
    
    node->left = construct(left, mid - 1, post);
    node->right = construct(mid + 1, right, post);

    return node;

}

Node* builtBT(vector<int>&inorder, vector<int>&post) {
    if(!root) return;
    index = postorder.size() - 1;

    for(int i = 0; i < inorder.size(); i++) {
        m[inorder[i]] = i;
    }

    return construct(0 , inorder.size() - 1, post);

}

