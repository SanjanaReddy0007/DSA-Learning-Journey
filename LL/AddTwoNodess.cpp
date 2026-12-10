
Node* addTwoNodes(Node* a, Node* b) {
    Node* dummy = new Node(0);
 
    Node* p1 = a;
    Node* p2 = b;
    Node* tail = dummy;

    while(p1 != nullptr && p2 != nullptr) {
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
        carry = sum / 10;
       
       tail = new Node(data);
       tail = tail->next;
    }
 
    Node* res = dummy->next;
    delete dummy;
    return res;
}


