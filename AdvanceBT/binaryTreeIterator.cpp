
bool isSame(Node* root, Node* subTree) {
    if(root->data != subTree->data) return false;
    if(!root && !subTree) return true;
    return isSame(root->left, subTree->left) && isSame(root->right, subTree->right);
}

bool isSubTree(Node* root, Node* subtree) {
    if(!root && !subtree) return true;
    if(isSame(root,subtree)) return true;
    return isSubTree(root->left , subtree) || isSubTree(root->right, subtree);
}

