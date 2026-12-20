
Node* lowestCommanAncestor(Node* head, int p, int q) {
   
    while(root) {
      if(p < root->data && q < root->data) {
         root = root->left;
      } else if(p > root->data && q > root->data) {
        root = root->right;
      } else {
        return root;
      }
   }

   return root;

}


