
Node* swapNodes(Node* head, int k) {
    Node* cur = head;
    int length = 0;

    while(cur != nullptr) {
        length++;
        cur = cur->next;
    }

    Node* first = head;
    for(int i = 1; i < k; i++) {
        first = first->next;
    }

    Node* second = head;
    for(int i = 1; i < length - k - 1; i++) {
        second = second->next;
    }

    swap(first->data , second->data);
    return head;
}




