#include<stdio.h>

struct node{
    int data;
    struct node *next;
}*top=NULL;

void push(){
    int e;
    struct node *t;
    t=(struct node *)malloc(sizeof(struct node));
    printf("Enter the Value\n");
    scanf("%d",&(t->data));
    t->next=top;
    top=t;
}

void pop(){
    struct node *p=top;
    if(top==NULL){
        printf("Stack is Empty");
        return;
    }
    printf("The popped Element of Stack is %d",p->data);
    top=top->next;
    free(p);

}
void display(){
    struct node *p=top;
    if(top==NULL){
        printf("No Element in the Stack\n");
    }
    else{
        while(p!=NULL){
            printf("%d ",p->data);
            p=p->next;
        }
    }
}
int main(){
    int n;
    printf("Enter the Number of nodes you want to create\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        push();
    }
    display();
    printf("Popped\n");
    pop();
return 0;
}