#include<stdio.h>
#include<stdlib.h>
#include<string.h>
//Creating a double linked list
typedef struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
}Nd;
Nd *head=NULL;
Nd *tail=NULL;
//Inserting at the beginning
void push(int data)
{
    Nd *t;
    t=(Nd *)malloc(sizeof(Nd));
    t->data=data;
    t->next=NULL;
    t->prev=NULL;
    if(head==NULL)
    {
        head=t;
        tail=t;
    }
    else
    {
        tail->next=t;
        t->prev=tail;
        tail=t;
    }
}
//Inserting at the end
void Insert_at_last(int data)
{
    Nd *t;
    t=(Nd *)malloc(sizeof(Nd));
    t->data=data;
    t->next=NULL;
    t->prev=NULL;
        tail->next=t;
        t->prev=tail;
        tail=t;
    
}
//Inserting at any position
void Insert_at_pos(int data,int pos)
{
    Nd *t;
    t=(Nd *)malloc(sizeof(Nd));
    t->data=data;
    t->next=NULL;
    t->prev=NULL;
    if(head==NULL)
    {
        head=t;
        tail=t;
    }
    else
    {
        Nd *temp=head;
        for(int i=0;i<pos-1;i++)
        {
            temp=temp->next;
        }
        t->next=temp->next;
        temp->next->prev=t;
        temp->next=t;
        t->prev=temp;
    }
}
//Deleting at the beginning
void Delete_at_beginning()
{
    if(head==NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        Nd *temp=head;
        head=head->next;
        head->prev=NULL;
        free(temp);
    }
}
//Deleting at the end
void Delete_at_end()
{
    if(head==NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        Nd *temp=tail;
        tail=tail->prev;
        tail->next=NULL;
        free(temp);
    }
}
//Deleting at any position
void Delete_at_pos(int pos)
{
    if(head==NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        Nd *temp=head;
        for(int i=0;i<pos-1;i++)
        {
            temp=temp->next;
        }
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
        free(temp);
    }
}
//Displaying the list
void Display()
{
    Nd *temp=head;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
//DISPLAYING THE LIST IN REVERSE ORDER
void Reverse_display()
{
    Nd *temp=tail;
    while(temp!=NULL)
    {
        printf("%d\t",temp->data);
        temp=temp->prev;
    }
    printf("\n");
}
//Main function
int main()
{
    int choice=1;
    while(choice!=0)
    {
        printf("ENTER 1 TO PUSH\n");
        printf("ENTER 2 TO PUSH AT ANY POSITION\n");
        printf("ENTER 3 TO INSERT AT LAST\n");
        printf("ENTER 4 TO DELETE AT BEGINING\n");
        printf("ENTER 5 TO DELETE AT ANY POSITION\n");
        printf("ENTER 6 TO DELETE AT LAST\n");
        printf("ENTER 7 TO DISPLAY\n");
        printf("ENTER 8 TO DISPLAY IN REVERSE ORDER\n");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            printf("ENTER THE ELEMENT TO PUSH\n");
            int data;
            scanf("%d",&data);
            push(data);
            break;
        case 2:
            printf("ENTER THE ELEMENT TO PUSH\n");
            int data1;
            scanf("%d",&data1);
            printf("ENTER THE POSITION TO PUSH\n");
            int pos;
            scanf("%d",&pos);
            Insert_at_pos(data1,pos);
            break;
        case 3:
            printf("ENTER THE ELEMENT TO INSERT AT LAST\n");
            int data2;
            scanf("%d",&data2);
            Insert_at_last(data2);
            break;
        case 4:
            printf("\n");
            Delete_at_beginning();
            break;
        case 5:
            printf("ENTER THE ELEMENT TO DELETE AT ANY POSITION\n");
            int pos1;
            scanf("%d",&pos1);
            Delete_at_pos(pos1);
            break;
        case 6:
            printf("ENTER THE ELEMENT TO DELETE AT LAST\n");
            Delete_at_end();
            break;
        case 7:
            printf("ENTER THE ELEMENT TO DISPLAY\n");
            Display();
            break;
        case 8:
            printf("Display in reverse order\n");
            Reverse_display();
            break;
        default:
            break;
       
        }
         printf("ENTER 0 TO EXIT OR ANY OTHER NUMBER TO CONTINUE\n");
        scanf("%d",&choice);
    }
    return 0;
}
