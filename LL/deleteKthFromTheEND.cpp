
Node* deleteFromTheEND(Node* head , int k) {
    Node* front = head, *back = head;

    for(int i = 0; i <= k + 1; i++) {
        front = front->next;
    }
   
    if(front == nullptr) {
        return front->next;
    }

    while(front->next != nullptr) {
        front = front->next;
        back = back->next;
    }

    Node* n = back->next;
    back->next = back->next->next;
    delete n;
    return head;
}


