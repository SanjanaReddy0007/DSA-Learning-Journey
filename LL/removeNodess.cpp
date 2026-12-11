
Node* removeNodes(Node* head) {
    if(head == nullptr head->next == nullptr) {
        return nullptr;
    }

     head->next = removeNodes(head->next);

    if(head->next != nullptr && head->data < head->next->data) {
        return head->next;
    }

    return head;

}
