#include<stdio.h>
struct node{
    int data;
    struct node *next;
}*front=NULL,*rear=NULL;

void inqueue();
void dequeue();
void display();
int main(){
    int choice;
    while(1){
        printf("Enter 1: To Add element in Queue\n");
        printf("Enter 2: To Delete element in Queue\n");
        printf("Enter 3: To Display element in Queue\n");
        printf("Enter 4: To Exit\n");
        printf("Enter Your Choice\n");
        scanf("%d",&choice);
        switch(choice){
            case 1: {
                inqueue();
                break;
            }
            case 2: {
                dequeue();
                break;
            }
            case 3: {
                display();
                break;
            }
            case 4: {
                exit(1);
            }
            default:{
                printf("Wrong Input\n");
            }
        }
    }
return 0;
}

void inqueue(){
    int v;
    struct node *new=(struct node *)malloc (sizeof(struct node));
    printf("Enter the Value\n");
    scanf("%d",&v);
    new->data=v;
    new->next=NULL;
    if(front==NULL){
        front=new;
        rear=new;
    }
    else{
        rear->next=new;
        rear=new;
    }
}

void dequeue(){
    struct node *t;
    if(front==NULL){
        printf("Empty Queue\n");
    }
    else{
        t=front;
        front=front->next;
        printf("The Deleted Element is %d\n",t->data);
        free(t);
    }
}

void display(){
    struct node *p;
    if(front==NULL){
        printf("The Queue is Empty");
    }
    else{
        p=front;
        while(p!=NULL){
        printf(" %d ",p->data);
        p=p->next;
    }
    printf("\n");
    }
    
}