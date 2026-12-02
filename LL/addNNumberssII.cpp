
Node* addTwoNumbersII(Node* a,Node* b) {
    stack<int>stk1 , stk2;
 
    while(a != nullptr) {
        stk1.push(a->data);
        a = a->next;
    }

    while(b != nullptr) {
        stk2.push(b->data);
        b = b->next;
    }

    Node* ans = new Node(0);
    Node* cur = ans;
    int carry = 0;
    node* res = nullptr;

    while(!stk1.empty() || !stk2.empty()) {
          int sum = carry;

          if(!stk1.empty()) {
            sum += stk1.top();
            stk1.pop();
          }

          if(!stk2.empty()) {
            sum += stk2.top();
            stk2.pop();
          }

          Node* temp = new Node(sum % 10);
          temp->next = res;
          res = temp;
          carry = sum / 10;
    }

    if(carry != 0) {
        Node* temp = new Node(sum % 10);
        temp->next = res;
        res = temp;
    }

    return ans->next;

}

