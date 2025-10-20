#include<stdio.h>
#include<stdlib.h>
#define MAX 5
struct node
{
    int data;
    struct node *next;
};
struct node *start=NULL;
int Isempty()
{
    if(start==NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void push(int data)
{
    struct node *temp=start;
    struct node *newnode=malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    if(start==NULL)
    {
        start=newnode;
    }
    else
    {
        newnode->next=start;
        start=newnode;
    }
}
void reverse()
{
    printf("\nThe reversed stack is:\n");
    struct node * current=NULL;
    struct node * prev=NULL;
    current=start;
    while(current!=NULL)
    {
        current=current->next;
        start->next=prev;
        prev=start;
        start=current;
    }
    start=prev;
}

int pop()
{
    int data;
    if(Isempty())
    {
        printf("Stack is underflow or Stack is empty\n");
        exit(1);
    }
    else
    {
        struct node *temp=start;
        data=start->data;
        start=start->next;
        temp->next=NULL;
        free(temp);
        return data;
    }
}
int peek()
{
    int data;
    if(Isempty())
    {
        printf("Stack is underflow or Stack is empty\n");
        exit(1);
    }
    else
    {
        data=start->data;
        return data;
    }
}
void even()
{
    int data;
    if(Isempty())
    {
        printf("Stack is underflow or Stack is empty\n");
        exit(1);
    }
    else
    {
        struct node *temp=start;
        printf("\nThe even elements of given Stack is:\n");
        while(temp!=NULL)
        {
            if(temp->data%2==0)
            {
                printf("%d ", temp->data);
            }
            temp=temp->next;
        }
    }
}
void odd()
{
    int data;
    if(Isempty())
    {
        printf("Stack is underflow or Stack is empty\n");
        exit(1);
    }
    else
    {
        struct node *temp=start;
        printf("\nThe odd elements of given Stack is:\n");
        while(temp!=NULL)
        {
            if(temp->data%2!=0)
            {
                printf("%d ", temp->data);
            }
            temp=temp->next;
        }
    }
}
void display()
{
    int data;
    if(Isempty())
    {
        printf("Stack is underflow or Stack is empty\n");
        exit(1);
    }
    else
    {
        struct node *temp=start;
        printf("\nThe given Stack is:\n");
        while(temp!=NULL)
        {
            printf("%d ",temp->data);
            temp=temp->next;
        }
    }
}
int main()
{
    push(1);
    push(2);
    push(3);
    push(4);
    push(5);
    display();
    reverse();
    display();
}