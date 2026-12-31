
void connectNextNodeToRight(Node* root) {
    if(!root) return;
    Node* level = root;
   
    while(level) {
        Node dummy(0);
        Node* tail = &dummy;

        for(Node* cur = level; cur != nullptr; cur = cur->nextRight) {
            if(cur->left) {
                tail->nextRight = cur->left;
                tail = tail->nextRight;
            }

            if(cur->right) {
                tail->nextRight = cur->right;
                tail = tail->nextRight;
            }
        }

        level = dummy.nextRight;
    }

}

