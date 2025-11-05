SinglyLinkedListNode* insertNodeAtPosition(SinglyLinkedListNode* llist, int data, int position) {
    SinglyLinkedListNode* newNode = new SinglyLinkedListNode(data);
    SinglyLinkedListNode* current = llist;
    
    if(!current || position == 0)
    {
        newNode->next = current;   
        return newNode;    
    }
    while(current->next && position > 1)
    {
        current = current->next;
        position--;
    }
    if (current != nullptr) {
        newNode->next = current->next;
        current->next = newNode;
    }
    return llist;   
}