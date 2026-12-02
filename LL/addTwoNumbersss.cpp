
Node* addTwoNumbers(Node* head1, Node* head2) {
    Node* dummy = new Node(0);
    int carry = 0;
    Node* tail = dummy;

    Node* p1 = head1;
    Node* p2 = head2;

    while(p1 != nullptr || p2 != nullptr || carry != 0) {
        int sum = carry;
        if(p1 != nullptr) {
            sum += p1->data;
            p1 = p1->next;
        }

        if(p2 != nullptr) {
            sum += p2->data;
            p2 = p2->next;
        }

        int data = sum % 10;
        carry = sum/10;
        
        tail->next = new Node(data);
        tail = tail->next;
    }

    Node* res = dummy->next;
    delete dummy;
    return res;
}

