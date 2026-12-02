
Node* evenOddBrute(Node* head) {
    vector<int>v;
    Node* even = head;
    
    while(even != nullptr) {
        v.push_back(even->data);
        even = even->next;
    }

    if(even != nullptr) {
        v.push_back(even->data);
    }

    Node* odd =head->next;
    while(odd != nullptr) {
        v.push_back(odd->data);
        odd = odd->next;
    }

    if(odd != nullptr) {
        v.push_back(odd->data);
    }

    even = head;
    for(int i = 0; i < v.size(); i++) {
        even->data = v[i];
        even = even->next;
    }

    return head;
}

