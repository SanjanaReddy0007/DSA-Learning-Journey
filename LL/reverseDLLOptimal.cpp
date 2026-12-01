
Node* reverseDLL(Node* head) {
    if(head == nullptr || head->next == nullptr) {
        return head;
    } 

    Node* back;
    Node* temp = head;

    while(temp != nullptr) {
        back = temp->prev;
        temp->prev = temp->next;
        temp->next = back;
        temp = temp->prev;
    }
 
    return back->prev;
}

