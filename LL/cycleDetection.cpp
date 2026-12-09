

bool cycleDetection(Node* head) {
    Node* temp = head;
    unordered_map<Node*,int>m;

    while(temp != nullptr ) {
         if(m.find(temp) != m.end()) {
        return true;
    }
    
    m.insert({temp , 0});
    temp = temp->next;
  }

  return false;

}


