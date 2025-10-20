#include <stdio.h>
#define size 100
int topofStack = -1;
void push(int *arr, int value);
int pop(int *arr);
void display(int *arr);/////////////////Why pointer array

int main()
{
    
    int stack[size];
    int n, value;

    do
    {
        printf("Enter the Number you want to do operation.\n");
        printf("Enter 1 : To push an element. \n");
        printf("Enter 2 : To pop an element.\n");
        printf("Enter 3 : To count number of Element.\n");
        printf("Enter 4 : To Display the Element.\n");
        printf("Enter 0 : To Exit.\n");
        scanf("%d", &n);
        switch (n)
        {
        case 0:
        {
            break;
        }
        case 1:
        {
            printf("Enter the Element you want to Push in array\n");
            scanf("%d", &value);
            push(stack, value);
            break;
        }
        case 2:
        {
            pop(stack);
            break;
        }
        case 3:
        {
            printf("The Number of elmemnt in Stack is %d\n", (topofStack + 1));
            break;
        }
        case 4:
        {
            printf("The Array is : ");
            display(stack);
            break;
        }
        default:
        {
            printf("Wrong Input\n");
            break;
        }
        }
    } while (n != 0);
    return 0;
}

// case 4
void display(int *arr)
{
    for (int i = topofStack; i >= 0; i--)
    {
        printf("%d ", arr[i]);/////////////why arr not stack???????/////
    }
    printf("\n");
}

// case 2
int pop(int *arr)
{
    if (topofStack == -1)
    {
        printf("Stack Underflow\n");
        return arr[topofStack--]; //////////////why??????/
    }
    printf("The popped element is %d\n", arr[topofStack]);
    return arr[topofStack--];
}
// CASE 1
void push(int *arr, int value)
{
    if (topofStack < size)
        arr[++topofStack] = value;
    else
        printf("STACK OVERFLOW");
}
