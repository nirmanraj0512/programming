#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node*next;
};
void linkedTrasversal(struct Node* ptr){
    while(ptr !=NULL){
    printf("Element: %d\n",ptr->data);
    ptr=ptr->next;
    }
}

//// Delete At Begin

struct Node *deleteAtBegin(struct Node *head){
    struct Node *ptr=head;
    head=head->next;
    free (ptr);
    return head;
};

////Dlete At Index

struct Node *deleteAtIndex(struct Node *head,int index){
    struct Node *p=head;
    struct Node *q=head->next;
    for (int i = 0; i < index-1; i++)
    {
        p=p->next;
        q=q->next;
    }
    p->next=q->next;
    free(q);
    return head;
}

///Delete at Last

struct Node *deleteAtLast(struct Node *head){
    struct Node *p=head;
    struct Node *q=head->next;
    while(q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    p->next=NULL;
    free (q);
    return head;
};

///Delte After Node

struct Node *deleteAfterNode(struct Node *head,int value){
    struct Node *p=head;
    struct Node *q=head->next;
    while(q->data!=value && q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    if(q->data==value){
        p->next=q->next;
    }
    free(q);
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
    head->data=10;
    head->next=second;

    ///Linking 2nd and Third
    second->data=20;
    second->next=third;

    ///Linking 3rd and Fouth
    third->data=30;
    third->next=fourth;

    ///Linking 3rd and Fouth       
    fourth->data=40;
    fourth->next=NULL;

    printf("Linked List before Deletion\n");
    linkedTrasversal(head);
    printf("Linked List after Deletion\n");
    // head=deleteAtBegin(head);
    // head=deleteAtIndex(head,2);
    // head=deleteAtLast(head);
    head=deleteAfterNode(head,30);
    linkedTrasversal(head);
    return 0;
}