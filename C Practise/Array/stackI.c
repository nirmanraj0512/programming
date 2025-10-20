#include<stdio.h>
void push(int size,int value);
void pop();
void display();
#define MAX 1000
int top=-1;
int arr[MAX];
int main(){
    int n,size;
    printf("Enter the size of Stack\n");
    scanf("%d",&size);
    while(n!=0){
        printf("Enter 1:To Push A Element in Stack\n");
        printf("Enter 2:To Pop A Element in Stack\n");
        printf("Enter 3:To Display the Stack\n");
        printf("Enter the operation you want to do\n");
        printf("Enter 0:To Exit\n");
        scanf("%d",&n);
        switch(n){
            case 1:{
            int value; 
            printf("Enter the Element you want to Push in Stack\n");
            scanf("%d",&value);
            push(size,value);
            break;
            }
            case 2:{
            pop();
            break;
            }
            case 3:{
            display();
            break;
            }
        }
    }
    
return 0;
}


//Case 1
void push(int size,int value){
    if(top==size-1){
        printf("Stack Overflow\n");
    }
    else{
        top++;
        arr[top]=value;
    }
}

//Case 2
void pop(){
    int x;
    if(top==-1){
        printf("Stack UnderFlow");
    }
    else{
        x=arr[top];
        top--;
    }
    printf("The Popped Element is %d\n",x);
}

//Case 3
void display(){
   if(top==-1){
    printf("Stack UnderFlow");
    }
    for(int i=top;i>=0;i--){
        printf("%d ",arr[i]);
    }
}