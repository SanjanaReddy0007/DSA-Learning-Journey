
Node* DeleteAllTheOcurancesInLL(Node* head , int val) {
    Node* cur = head;
   Node* prev;
   Node* next;

   while(cur) {
      if(cur->data == val) {
        prev = cur->prev;
        next = cur->next;

        if(cur == head) cur->next= head;
        if(prev) prev->next = next;
        if(next) next->prev = prev;
        delete cur;
        cur = next;
        
      } else {
        cur = cur->next;
      }
   }

   return head;

}

