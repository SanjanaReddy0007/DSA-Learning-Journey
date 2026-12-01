
 Node* insert_at_head(Node* head, int a) {
     
      if(head == nullptr) {
          Node* temp = new Node(a);
          return temp;
      }
      
      Node* temp = new Node(a,head,nullptr);
      head->prev = temp;
      return temp;
  }

Node* insertAtKInDLL(Node* head, int a) {
    Node* temp = head;
    int count = 0;

    while(temp != null && count < k) {
        count++;
        temp = temp->next;
    }

   if(temp == nullptr) {
       return head;
   }
   
   Node* back = temp->prev;
   Node* n = new Node(a,nullptr,temp);
   back->next = n;
   temp->prev = n;
 
 return head;

}

