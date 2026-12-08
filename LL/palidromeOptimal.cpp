
Node* reverse_LL(Node* head) {
  Node* prev = nullptr;
  Node* cur = head;
  Node* front;

  while(cur != nullptr) {
    front = cur->next;
    cur->next = prev;
    prev = cur;
    cur = front;
  }

  return prev;

}


Node* palindromeInSLL(Node* head) {
    
    Node* slow = head;
    Node8 fast = head;

    while(fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }
   
    Node* temp = head;
    Node* rhead = reverse_LL(head);
    Node* rtemp = rhead;

    while(rtemp != nullptr) {
        if(rtemp->data != temp->data) {
            return false;
        }
        temp = temp->next;
        rtemp = rtemp->next;
    }

    reverse_LL(rhead);
    return true;

}

