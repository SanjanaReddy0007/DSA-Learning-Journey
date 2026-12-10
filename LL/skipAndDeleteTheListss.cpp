
Node* skipAndDeleteTheNodesInLists(Node* head, int m, int n) {
    Node* cur = head;
   
    while(cur != nullptr) {
        for(int i = 1; i < m && cur != nullptr; i++) {
            cur = cur->next;
        }

        if(cur == nullptr) {
            return nullptr;
        }

        Node* temp = cur->next;
        for(int i = 1; i < n && cur != nullptr; i++) {
            temp = temp->next;
        }

        cur->next = temp;
        cur = temp;
    }

    return head;
}



