bool has_cycle(Node* head) {
    Node *a = head;
    Node *b = head;
    
    while(b && b->next)
    {
        a = a->next;
        b=b->next->next;
        if(a == b)
            return true;
    }
    return false;
}