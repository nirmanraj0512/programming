#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int Stack[MAX];
int top=-1;
int Isfull()
{
    if(top==MAX-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int Isempty()
{
    if(top==-1)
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
    if(Isfull())
    {
        printf("Stack is overflow or Stack is full\n");
        exit(1);
    }
    else
    {
        top++;
        Stack[top]=data;
    }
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
        data=Stack[top];
        top--;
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
        data=Stack[top];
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
        printf("\nThe even elements of given Stack is:\n");
        for(int i=top;i>=0;i--)
        {
            if(Stack[i]%2==0)
            {
                printf("%d ", Stack[i]);
            }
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
        printf("\nThe odd elements of given Stack is:\n");
        for(int i=top;i>=0;i--)
        {
            if(Stack[i]%2!=0)
            {
                printf("%d ", Stack[i]);
            }
        }
    }
}
void evenpos()
{
    int data;
    if(Isempty())
    {
        printf("Stack is underflow or Stack is empty\n");
        exit(1);
    }
    else
    {
        printf("\nThe even position elements of given Stack is:\n");
        for(int i=top;i>=0;i--)
        {
            if(i%2==0)
            {
                printf("%d ", Stack[i]);
            }
        }
    }
}
void oddpos()
{
    int data;
    if(Isempty())
    {
        printf("Stack is underflow or Stack is empty\n");
        exit(1);
    }
    else
    {
        printf("\nThe odd position elements of given Stack is:\n");
        for(int i=top;i>=0;i--)
        {
            if(i%2!=0)
            {
                printf("%d ", Stack[i]);
            }
        }
    }
}
void reverse()
{
    int data;
    if(Isempty())
    {
        printf("Stack is underflow or Stack is empty\n");
        exit(1);
    }
    else
    {
        printf("\nThe reverse of given Stack is:\n");
        for(int i=0;i<=top;i++)
        {
            printf("%d ",Stack[i]);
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
        printf("\nThe given Stack is:\n");
        for(int i=top;i>=0;i--)
        {
            printf("%d ",Stack[i]);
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
    even();
    odd();
    evenpos();
    oddpos();
    reverse();
    printf("\nThe peek element of Stack is:%d",peek());
    printf("\nThe pop elements of Stack is:\n");
    printf("%d\n",pop());
    printf("%d\n",pop());
    printf("%d\n",pop());
    printf("%d\n",pop());
    printf("%d\n",pop());
    printf("%d\n",pop());
    return 0;
}