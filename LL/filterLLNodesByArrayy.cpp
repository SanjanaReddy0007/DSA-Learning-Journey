
Node* FilterLLNodesByArrayy(Node* head, vector<int>&arr) {
    unordered_set<int>checkValues(arr.begin() , arr.end());
    
    Node dummy(0);
    Node* cur = &dummy;
    dummy.next = cur;
    
    while(cur->next != nullptr ) {
        if(checkValues.count(cur->next->data)) {
        cur->next = cur->next->next;
      } else {
        cur = cur->next;
      } 

    }

    return dummy.next;

}

