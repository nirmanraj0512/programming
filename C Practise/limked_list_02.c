#include<stdio.h>
#include<stdLib.h>
struct Node{
    int data;
    struct Node*next;
};
int linkedTrasversal(struct Node* ptr){
    while(ptr !=NULL){
    printf("Element: %d\n",ptr->data);
    ptr=ptr->next;
    }}

//insert at BEGIN
struct Node * insertAtFirst(struct Node *head, int data){
    struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));
    ptr->data = data;
 
    ptr->next = head;
    return ptr; 
}

//insertAtindex
struct Node * insertAtindex(struct Node *head, int index,int data){
     struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));
     struct Node*p=head;
     int i=0;
     while(i!=index-1){
        p=p->next;
        i++;
    }
    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    return head;
}

//insertLast
struct Node * insertAtEnd(struct Node *head,int data){
     struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));
    ptr->data=data;
    struct Node*p=head;
    while(p->next!=NULL){
        p=p->next;
    }
    p->next=ptr;
    ptr->next=NULL;
    return head;
}

//insertafternode
struct Node * insertAfterNode(struct Node *head,struct Node*prevNode,int data){
     struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));
     ptr->data=data;
     ptr->next=prevNode->next;
     prevNode->next=ptr;
     return head;
}

int main(){
    struct Node*head;
    struct Node*second;
    struct Node*third;
    struct Node*fourth;
    head=(struct Node *)malloc(sizeof(struct Node));
    second=(struct Node *)malloc(sizeof(struct Node));
    third=(struct Node *)malloc(sizeof(struct Node));
    fourth=(struct Node *)malloc(sizeof(struct Node));
    ///Linking 1st and Second
    head->data=7;
    head->next=second;

    ///Linking 2nd and Third
    second->data=11;
    second->next=third;

    ///Linking 3rd and Fouth
    third->data=45;
    third->next=fourth;

    ///Linking 3rd and Fouth       
    fourth->data=71;
    fourth->next=NULL;
    printf("Linked List Before Insertion\n");
    linkedTrasversal(head);
    printf("Linked List after insertion\n");
    head=insertAfterNode(head,third,4);
    linkedTrasversal(head);
return 0;
}