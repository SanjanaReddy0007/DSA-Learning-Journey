
Node* middleElement(Node* head) {
    
    if(head == nullptr || head->next == nullptr) {
        return head;
    }

    Node* slow = head;
    Node* fast = head;
    Node* prev = nullptr;

    while(fast != nullptr || fast->next != nullptr) {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }

    prev->next = prev->next->next;
    delete slow;
    return head;

}

