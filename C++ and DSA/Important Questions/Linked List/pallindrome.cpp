Node *getMid(Node *head){
    Node *slow=head;
    Node *fast=head->next;
    while(fast!=NULL&&fast->next!=NULL){
        fast=fast->next->next;
        slow=slow->next;
    }
    return slow;
}
Node *reverse(Node *head){
    Node *curr=head;
    Node *prev=NULL;
    Node *next=NULL;
    while(curr!=NULL){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}
bool isPalindrome(Node *head)
{
    if(head==NULL||head->next==NULL){
        return true;
    }
    else{
        //Step1 Find Middle
        Node *middle=getMid(head);
        //Step2 Reverse form Middle
        Node *temp=middle->next;
        middle->next=reverse(head);
        //Step3 Compare
        Node *head1=head;
        Node *head2=middle->next;
        while(head2!=NULL){
            if(head1->data!=head2->data){
                return false;
            }
            else{
                head1=head1->next;
                head2=head2->next;
            }
            //Phir se Linked List ko sahi kardete hai nhi bhi kare to run karega 
            temp=middle->next;
            middle->next=reverse(temp);
        }
    }
}