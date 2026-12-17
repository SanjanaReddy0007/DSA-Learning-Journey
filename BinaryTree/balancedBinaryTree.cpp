
int is(Node* root, bool ans) {
    if(root == nullptr) return;
   
   int left = is(root->left , ans);
   int right = is(root->right, ans);
   int diff = abs(left - right);

   if(diff > 1) return false;

   return 1 + max(left , right);
}

bool balance(Node* root) {
   bool ans = true;
   is(root,ans);
   return ans;
}

