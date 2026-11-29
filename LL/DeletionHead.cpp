
Node deleteHead(node* head) {
    if(head == nullptr) {
        return head;
    }

    node* temp = head;
    head = head->next;

    delete temp;
    return head;
}

