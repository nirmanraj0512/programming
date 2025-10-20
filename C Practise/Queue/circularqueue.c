#include<stdio.h>
struct node{
    int data;
    struct node *next;
}*front=NULL,*rear=NULL;
void insert(int value);
void delete();
void display();

int main(){
    printf("Circular Queue\n");
    int choice;
    while(1){
        printf("Enter 1 : To insert in Queue\n");
        printf("Enter 2 : To delete in Queue\n");
        printf("Enter 3 : To Display the Queue\n");
        printf("Enter 4 : To Exit\n");
        printf("Enter the Choice\n");
        scanf("%d",&choice);
        switch(choice){
            case 1:{
                printf("Enter the Value You want  to Insert\n");
                int value;
                scanf("%d",&value);
                insert(value);
                break;
            }
            case 2:{
                delete();
                break;
            }
            case 3:{
                display();
                break;
            }
            case 4:{
                exit(1);
            }
            default:{
                printf("Wrong Input\n");
            }

        }

    }
return 0;
}
/////FOr Inserting in the Circular Queue.
void insert(int value){
    struct node *new=(struct node *)malloc(sizeof(struct node));
    new->data=value;
    if(front==NULL){
        front=new;
        rear=new;
        rear->next=front;
    }
    else{
        rear->next=new;
        new->next=front;
        rear=new;
    }

}
////FOr Deletion in the Circular Queue
void delete(){
    if(front==NULL){
        printf("Empty Queue\n");
    }
    else{
        struct node *p;
        p=front;
        front=front->next;
        rear->next=front;
        printf("The Deleted Element is %d",p->data);
        free(p);
    }
    
}

///FOr Display of the Queue

void display(){
        struct node *p;
    if(front==NULL){
        printf("The Queue is Empty");
    }
    else{
        p=front;
     do{   printf(" %d ",p->data);
        p=p->next;
    }while(p!=front);
    }
    printf("\n");
    }
    