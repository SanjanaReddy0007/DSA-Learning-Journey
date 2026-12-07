
 Node* intersectionOfTwoLL(Node* head1, Node* head2){
        Node* temp = head1;
        map<Node*, int> m;
        
        while(temp != nullptr){
            m[temp] = 0;
            temp = temp->next;
        }
        
        temp = head2;
        while(temp != nullptr){
            if(m.find(temp) != m.end()){
                return temp;
            }
            temp = temp->next;
        }
        
        return nullptr;
    }
    
