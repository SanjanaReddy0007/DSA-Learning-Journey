
Node* EvenOdd(Node* head) {
    Node* even = head;
    Node* odd = head->next;

    Node* oddHead = even->next;

    while(odd != nullptr && odd->next != nullptr) {
        even = even->next->next;
        odd = odd->next->next;
        even = even -> next;
        odd = odd->next;
    }

    even->next = oddHead;
    return head;
}


