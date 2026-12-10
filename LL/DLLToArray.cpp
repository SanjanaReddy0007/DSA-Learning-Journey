
vector<int>DLLToArray(Node* head) {
    vector<int>res;
   
    while(head != nullptr) {
        res.push_back(head->data);
        head = head->next;
    }

    return res;
}


