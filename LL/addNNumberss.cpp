
Node* addNNumers(vector<Node*>&lists) {
    Node* ans = new Node(0);

    Node* cur = ans;
    int carry = 0;

    while(true) {
        int sum = carry;
        bool allnull = true;

        for(Node*& list:lists) {
            if(list != nullptr) {
                sum += list->data;
                list = list->next;
                allnull = false;
            }
        }

        if(allnull && carry == 0) break;
        cur->next = new Node(sum % 10);
        carry = sum / 10;
        cur = cur->next;
    }

    return ans->next;
}


