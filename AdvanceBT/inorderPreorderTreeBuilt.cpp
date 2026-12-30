unordered_map<int,int>indexMap;

Node* preorderTree(int left, int right, int index, vector<int>&preorder) {
    if(left > right) return nullptr;
    Node* node = new Node(preorder[index]);
    int mid = indexMap[node->data];
    index++;

    node->left = preorderTree(left, mid - 1, preorder);
    node->right = preorderTree(mid + 1, right, preorder);
    return node;
}

Node* buildbinaryTree(vector<int>&preorder, vector<int>&inorder) {
    int index = preorder.size();
    for(int i = 0; i < inorder.size(); i++) {
        indexMap[inorder[i]] = i;
    }

    return prorderTree(0, inorder.size() - 1,index, preorder);

}

