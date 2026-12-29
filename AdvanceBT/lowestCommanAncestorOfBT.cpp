

Node* lca(Node* root, Node* p, Node* q) {
 
    if(root == nullptr || root == q || root == p) {
        return root;
    }

    Node* l = lca(root->left, p,q);
    Node* r = lca(root->right,p , q);

    if(!l) return r;
    if(!r) return l;

    return root;
    
}


