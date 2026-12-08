
Node* deleteMiddleOfTheLL(Node* head) {
    Node* slow = head;
    Node* fast = head;
    Node* prev = nullptr;

    while(slow != nullptr && fast->next->next != nullptr) {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }

    prev->next = prev->next->next;
    delete slow;
    return head;
}

