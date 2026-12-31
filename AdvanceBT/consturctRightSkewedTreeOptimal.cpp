
void flatern(Node* root) {
    Node* cur = root;

    while(cur != nullptr) {
        if(cur->left) {
          Node* pre = cur->left;

          while(pre->right) {
            pre = pre->eright;
          }
          pre->right = cur->right;
          cur->right = cur->left;
          cur->left = nullptr;
        }
    }

    cur = cur->right;

}

