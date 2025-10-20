#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
}
*head=NULL,*last=NULL;
void create(int n);
int main(){
    int n,a;
    printf("Enter the No of Circular Linked List you want to insert");
    scanf("%d",&a);
    printf("Enter the Value you want to insert");
    scanf("%d",&n);
    create(n);
return 0;
}

void create(int n){
    struct node *t;
    t=(struct node *)malloc(sizeof(struct node));
    t->data=n;
    if(head==NULL){
        head=t;
        head->next=t;
        last=t;
    }
    t->next=head;
    last->next=t;
    last=t;
}
