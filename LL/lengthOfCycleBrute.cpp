
int lengthOfCycle(Node* head) {
    unordered_map<Node*,int>m;
   
    Node* temp = head;
    int count = 0;

    while(temp != nullptr) {
        if(m.find(temp) != m.end()) {
            return count - m[temp];
        }
        m.insert({temp,count});
        count++;
        temp = temp->next;
    }

    return 0;
}

