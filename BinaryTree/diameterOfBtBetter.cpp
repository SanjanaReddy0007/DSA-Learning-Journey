
int height(Node* root, int &ans) {
        if(root == nullptr) return 0;
        int leftHeight = height(root->left, ans);
        int rightHeight = height(root->right ,  ans);
        ans = max(ans , leftHeight + rightHeight);
        return 1 + max(leftHeight, rightHeight);
    }

    int diameterOfBinaryTree(Node* root){
        //Write your code here...
       if(root == nullptr) return 0;
       int ans = -1;
       height(root, ans);
       return ans;
    }
    

