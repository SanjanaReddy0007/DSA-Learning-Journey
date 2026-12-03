
Node* reverseLL(Node* head) {
    Node* cur = head;
    stack<int>s;

  while(cur != nullptr) {
    s.push(cur->data);
    cur = cur->next;
  }

  cur = head;
  while(!s.empty()) {
    cur->data = s.top();
    s.pop();
    cur = cur->next;
  }

  return head;
  
}

