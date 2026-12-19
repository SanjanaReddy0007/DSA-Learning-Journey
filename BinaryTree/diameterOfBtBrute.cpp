
 int ans = -1;
    
    int height(Node* root) {
        if (root == nullptr) return 0;  
        int leftHeight = height(root->left);
        int rightHeight = height(root->right);
        return 1 + max(leftHeight, rightHeight);
    }
    
    int diameterOfBinaryTree(Node* root){
        if(root==nullptr) return 0;
        int lh=height(root->left);
        int rh=height(root->right);
        ans=max(ans,lh+rh);
        diameterOfBinaryTree(root->left);
        diameterOfBinaryTree(root->right);
        return ans;
    }
