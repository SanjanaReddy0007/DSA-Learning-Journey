
Node* searchInLL(Node* head) {
    Node* temp = head;

    while(temp != nullptr) {
        if(temp->data == k) return 1;
        temp = temp->next;
    }

} 
