
Node* insert_head(int a, Node* head) {
    Node* temp = new Node(a);
    
    if(head= nullptr) {
        return head;
    }

    Node* temp = new Node(a,head,nullptr);
    head->prev = temp;

    return temp;
}

Node* insertionAtK(Node* head, int a, int k) {
   int count = 0;
   Node* temp = head;

   while(temp != nullptr) {
      if(count == k) {
        break;
      }
      count++;
      temp = temp->next;
   }

   if(k == 0) {
       return insert_head(a,head);
   }

   Node* back = temp->prev;
   Node* n = new Node(a,nullptr,back);
   back->next = n;
   temp->prev= n;

   return head;
}

