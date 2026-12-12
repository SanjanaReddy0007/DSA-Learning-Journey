
Node* removeOddNoesFromLL(Node* head) {
    Node* cur = head;
    Node dummy(0);
    dummy->next = head;
    if(head = nullptr) head->prev = dummy;

    while(cur != nullptr) {
        if(cur -> data % 2 == 1) {
            Node* temp = cur->next;
            cur->prev->next = cur->next;

            if(cur->next != nullptr) {
                cur->next->prev = cur-prev;
            }
            delete cur;
            cur = temp;
        } else {
            cur = cur->next;
        }
    }

    return dummy.next;
}



