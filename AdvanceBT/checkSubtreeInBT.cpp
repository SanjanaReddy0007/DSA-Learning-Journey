
bool isSubtree(Node* r, Node* t) {
    if(!r && !t) return true;
    if(r->data != t->data) return false;

    return isSame(r->left,t->left) && iSame(s->right, t->right);

}

bool isSubtree(Node* root, Node* subRoot) {
  if(!root) return;
  if(isSame(root,subRoot)) {
    return true;
  }

  return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);

}
