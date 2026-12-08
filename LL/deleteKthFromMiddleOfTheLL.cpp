
Node* deleteKthFromMiddleNode(Node* head , int k) {
    Node* slow = head, fast = head;
    if(head == nullptr || k == 0) return head;
    
    int steps = 0;

    while(fast != nullptr && fast->next != nullptr) {
        fast = fast->next->next;
        slow = slow->next;
        steps++;
    }

    slow = head;
    for(int i = 0; i < (steps - k); i++) {
        slow = slow->next;
    }

    while(slow->next != nullptr) {
        slow->next = slow->next->next;
    }

    return head;
}



