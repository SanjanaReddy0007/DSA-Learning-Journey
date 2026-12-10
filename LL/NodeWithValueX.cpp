
Node* DeleteNodeWithValueX(Node* head) {

  if(head == nullptr) return nullptr;
  if(head->data == x) {
    Node* temp = head;
    temp = temp->next;
    delete temp;
    return head;
  }    

  Node* prev = head;
  Node* cur = head->next;

  while(cur != nullpt) {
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


