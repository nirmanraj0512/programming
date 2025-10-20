#include <stdio.h>
#include <stdLib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;
void insertTO(int value);
void display();
void reverse();

int main()
{
    int n, value;
    printf("Enter the number of Element in Linked List \n");
    scanf("%d", &n);
    printf("Enter %d element one by one :\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        insertTO(value);
    }
    printf("The Contents of the Linked List ");
    display();
    printf("The Reversed Linked List is ");
    reverse();
    return 0;
}

void insertTO(int value){
    struct node *new=(struct node *)malloc(sizeof(struct node));
    new->data=value;
    new->next=NULL;
    if(head==NULL){
        head=new;
        return;
    }
    struct node *temp;
    temp=head;
    while(temp->next !=NULL)
        temp = temp->next;
    temp->next=new;    
}
void display(){
    struct  node*temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf(" \n");
}

void reverse(){
    struct node *p1,*p2,*p3;
    p1=head;
    p2=p1->next;
    p3=p2->next;
    if(head->next==NULL){
        return;
    }
    p1->next=NULL;
    p2->next=p1;
    p1=p2;
    p2=p3;
    p3=p3->next;
    while(p3!=NULL){
        p2->next=p1;
        p1=p2;
        p2=p3;
        p3=p3->next;
    }
    p2->next=p1;
    head=p2;
     struct  node*temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf(" \n");
}
