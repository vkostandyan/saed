int findMergeNode(SinglyLinkedListNode* head1, SinglyLinkedListNode* head2) {
    SinglyLinkedListNode* a = head1;
    SinglyLinkedListNode* b = head2;

    while (a != b) 
    {
        a = (a == nullptr) ? head2 : a->next;
        b = (b == nullptr) ? head1 : b->next;
    }
    if (a == nullptr)
        return -1;
    return a->data;
}