
Node* deleteFromTheEnd(Node* head) {
    Node* cur = head;

    if(cur != nullptr) return nullptr;

    while(cur->next->next!= nullptr) {
       curr = cur->next;
    }
     
    Node* temp = cur->next;    
    cur->next = nullptr;
   
    delete temp
    return head;
}

