
Node* deleteKthNode(Node* head, int k) {
    if(head == nullptr) {
        return head;
    }

    if(k == 0) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }


    Node* cur = head->next;
    int index = 0;

    while(index < k - 1 && cur != nullptr) {
        cur = cur->next;
        index++;
    }

    if(cur == nullptr || cur->next == nullptr ) {
        return nullptr;
    }

    Node* temp = cur->next;
    cur->next = temp->next;
    delete temp;
    return head;

}

