
Node* reverseLL(Node* head) {
    Node* cur = head;
    Node* prev = nullptr;
    Node* next = nullptr;

    while(cur != nullptr) {
        next = cur->next;
        cur->next = prev;
        prev = next;
        next = cur;
    }

    return prev;
}

Node* removeNodes(Node* head) {
    head = reverseLL(head);
    Node* max_nod = head;
    Node* cur = head;

    while(cur != nullptr) {
       if(cur->next != nullptr && cur->next->data < max_nod->data) {
          cur->next = cur->next->next;
       } else {
          cur = cur->next;
          max_nod = cur;
       }
    }

    return reverseLL(head);
}

//TC:- O(N) SC :- O(1)

