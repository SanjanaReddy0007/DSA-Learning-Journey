
Node* linkedListNodesInAnArray(Node* head, vector<int>&arr) {
    
    Node* dummy(0);
    dummy.next = head;
    unordered_set<int>values(arr.begin() , arr.end());
    Node* cur = &dummy;
    
    while(cur->next != nullptr) {
        if(values.count(cur->next->data)) {
            cur->next = cur->next->next; 
        } else {
            cur = cur->next;
        }
    }

    return dummy.next;
}


