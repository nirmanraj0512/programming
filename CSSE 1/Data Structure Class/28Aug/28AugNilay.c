#include <stdio.h>
#include <stdlib.h>
void insertAtLAst(int *arr);
void insertAtFirst(int *arr);
void insertAtX(int *arr, int x);
void deleteAtLast(int *arr);
void deleteAtX(int *arr, int x);
void deleteAtBegin(int *arr);
void display(int *arr);
int size;
int main()
{
    int choice = 1, x;
    printf("Enter the Number of elements: \n");
    scanf("%d", &size);
    int *arr;
    arr = (int *)calloc(size, sizeof(int));
    printf("Enter %d elements one y one : ", size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    while (choice != 0)
    {
        printf("Enter the Value of operation you want to Use ranging from 1-7\n");
        printf("Enter 1: Insertion at Last\n");
        printf("Enter 2: Insertion at Any Index\n");
        printf("Enter 3: Insertion at Beginning\n");
        printf("Enter 4: Delete from Last\n");
        printf("Enter 5: Delete from any Index\n");
        printf("Enter 6: Delete from Beginning\n");
        printf("Enter 7: Dispaly the Array\n");
        printf("Enter 0: Exit \n");
        scanf("%d",&choice);
        switch (choice)
        {
        case 0:
            break;
        case 3:{
            insertAtFirst(arr);
            break;
        }    
        case 1:
        {
            insertAtLAst(arr);
            break;
        } 
        case 2:{
            printf("Enter the position you want to enter \n");
            scanf("%d",&x);
            insertAtX(arr,x);
        }
        case 4:{
            deleteAtLast(arr);
            break;
        }
        case 5:{
            printf("Enter the Position you want to Delete\n");
            scanf("%d",&x);
            deleteAtX(arr,x);
            break;
        }
        case 6:{
            deleteAtBegin(arr);
            break;
        }
        case 7:{
            display(arr);
            break;
        }
        default:{
            printf("Invalid Choice\n Try Again");
            break;
        }
        }
    }
    return 0;
}


////Case 2

void insertAtX(int *arr,int x){
    int value,i;
    arr=(int*)realloc(arr,sizeof(int)*(++size));
    printf("Enter the Value You want to Insert: ");
    scanf("%d",&value);
    for(i=size-1;i>x;i--){
        arr[i]=arr[i-1];
    }
    arr[i]=value;
}

///Case 3

void insertAtLAst(int *arr){
    insertAtX(arr,size);
}

//Case 1

void insertAtFirst(int *arr){
    insertAtX(arr,0);
}

//Case 5

void deleteAtX(int *arr, int x){
    size--;
    for(int i=x;i<size;i++){
        arr[i]=arr[i+1];
    }
    arr=(int*)realloc(arr,sizeof(int)*(size));
}

//Case 6

void deleteAtBegin(int *arr){
    deleteAtX(arr,0);
}

//Case 4

void deleteAtLast(int *arr){
    deleteAtX(arr,size);
}

//Case 7

void display(int *arr){
    printf("Array Elements: ");
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf(" \n");
}