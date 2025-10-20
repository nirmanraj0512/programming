#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
}Nd;
Nd *head=NULL;
Nd *last=NULL;
// push at starting
void push(int data)
{
    Nd *t;
    t=(Nd *)malloc(sizeof(Nd));
    t->data=data;
    t->next=NULL;
    if(head==NULL)
    {
       // head->data=data;
        head=t;
        last=t;
        last->next=head;
    }
    else
    {
        last->next=t;
        last=t;
        last->next=head;
    }
}
void Pushpos(int data , int pos) //push at any position
{
    Nd *t;
    t=(Nd *)malloc(sizeof(Nd));
    t->data=data;
    t->next=NULL;
    if(head==NULL)
    {
        head=t;
        last=t;
        last->next=head;
    }
    else
    {
        Nd *temp=head;
        for(int i=0;i<pos-1;i++)
        {
            temp=temp->next;
        }
        t->next=temp->next;
        temp->next=t;
    }
    
}
//Insert at last
void Insert_at_last(int data)
{
    Nd *t;
    t=(Nd *)malloc(sizeof(Nd));
    t->data=data;
    t->next=NULL;
       last->next=t;
        last=t;
        last->next=head;
   
}
//deletion at begining
void del_beg()
{
    Nd *temp=head;
    head=head->next;
    last->next=head;
    free(temp);
}
//deletion at any position
void del_pos(int pos)
{
    Nd *temp=head;
    for(int i=0;i<pos-2;i++)
    {
        temp=temp->next;
    }
    Nd *temp1=temp->next;
    temp->next=temp1->next;
    free(temp1);
}
//deletion at last
void del_last()
{
    Nd *temp=head;
    while(temp->next!=last)
    {
        temp=temp->next;
    }
    temp->next=head;
    free(last);
    last=temp;
}
//display
void display()
{
    Nd *temp=head;
    while(temp->next!=head)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
    printf("%d\n",temp->data);
}
// display in reverse order
void display_reverse()
{
    Nd *temp=head;
    Nd *temp1=head;
    while(temp->next!=head)
    {
        temp=temp->next;
    }
    while(temp!=temp1)
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    }
    printf("%d\n",temp->data);
}
//REverse circular linked list completley
void reverse()
{
    Nd *temp=head;
    Nd *temp1=head;
    Nd *temp2=head;
    while(temp->next!=head)
    {
        temp=temp->next;
    }
    while(temp!=temp1)
    {
        temp2=temp1->next;
        temp1->next=temp;
        temp=temp1;
        temp1=temp2;
    }
    head=temp1;
    
}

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
        printf("ENTER 9 To REVERSE \n");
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
            Pushpos(data1,pos);
            break;
        case 3:
            printf("ENTER THE ELEMENT TO INSERT AT LAST\n");
            int data2;
            scanf("%d",&data2);
            Insert_at_last(data2);
            break;
        case 4:
            printf("ENTER THE ELEMENT TO DELETE AT BEGINING\n");
            del_beg();
            break;
        case 5:
            printf("ENTER THE ELEMENT TO DELETE AT ANY POSITION\n");
            int pos1;
            scanf("%d",&pos1);
            del_pos(pos1);
            break;
        case 6:
            printf("ENTER THE ELEMENT TO DELETE AT LAST\n");
            del_last();
            break;
        case 7:
            printf("ENTER THE ELEMENT TO DISPLAY\n");
            display();
            break;
        case 8:
            printf("Display in reverse order\n");
            display_reverse();
            break;
        case 9:
            reverse();
            break;
        default:
            break;
       
        }
         printf("ENTER 0 TO EXIT OR ANY OTHER NUMBER TO CONTINUE\n");
        scanf("%d",&choice);
    }
    return 0;
}
