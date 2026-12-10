
Node* aarrayToDLL(vector<int>&arr) {

  int n = arr.size();
  Node* head = new Node(arr[0]);
  Node* cur = head;

  for(int i = 1; i < n; i++) {
    Node* temp = new Node(arr[i]);
    temp->prev = cur;
    cur->next = temp;
    cur = temp;
  }

  return head;

}

