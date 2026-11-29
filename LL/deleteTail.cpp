
Node* deleteTail(Node* head) {
    if(head == nullptr) {
        return head;
    }

    if(head->next == nullptr) {
        delete head;
        return nullptr;
    }

    Node* cur = head;
    while(cur->next->next != nullptr) {
        cur = cur->next;
    }

    Node* temp = cur->next;
    delete temp;
    return head;

}

