
Node* findingThemiddleElemnt(Node* head) {
    Node* temp = head;
    int length = 0;

    while(temp != nullptr) {
        length++;
        temp = temp->next;
    }

    int mid_index = length/2;
    int count = 0;
    temp = head;

    while(temp != nullptr) {
        if(count == mid_index) {
            break;
        }
        count++;
        temp = temp->next;
    }

    return temp;
}



