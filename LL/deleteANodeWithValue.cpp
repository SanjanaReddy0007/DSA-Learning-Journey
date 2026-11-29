
Node* deleteANodeWithExactValue(Node* head, int x) {
    if(head == nullptr) {
        return head;
    }

    if(head->data == x) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    Node* prev = head;
    Node* cur = head->next;

    while(cur != nullptr) {
      if(cur->data == x) {
         prev->next = cur->next;
         delete cur;
         return head;
      }
 
      prev = cur;
      cur = cur->next;
    }

    return head;

}

