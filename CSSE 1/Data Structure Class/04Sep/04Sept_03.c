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

int main()
{
    int n, value;
    printf("Enter the number of Element in Linked List ");
    scanf("%d", &n);
    printf("Enter %d element one by one :", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &value);
        insertTO(value);
    }
    printf("The Contents of the Linked List ");
    display();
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

