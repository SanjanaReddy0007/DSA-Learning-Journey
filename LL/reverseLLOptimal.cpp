
Node* reverseLLOptiml(Node* head) {
    Node* prev = nullptr;
    Node* cur = head;
    Node* front;

    while(cur != nullptr) {
        front = cur->next;
        cur->next = prev;
        prev = cur;
        cur = front;
    }

    return prev;
}


