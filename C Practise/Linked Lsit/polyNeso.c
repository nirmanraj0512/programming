#include<stdio.h>
#include<stdlib.h>
struct node{
    float coeff;
    int expo;
    struct node *link;
};

struct node *create(struct node *head);
struct node *insert(struct node *head ,float co,int ex);
void display(struct node *head);

int main(){
    struct node *head=NULL;
    printf("Enter the Polynomial\n");
    head=create(head);
    display(head);
    // int n;
    // while(n!=0){
    //     printf("Enter 1 : To Add Polynomial\n");
    //     printf("Enter 2 : To Multiply Polynomial\n");
    //     printf("Enter Number to Do Operation\n");
    //     scanf("%d",&n);
    //     switch (n){
    //         case 1: {

    //             break;
    //         }
    //         case 2:{

    //             break;
    //         }
    // }
    // }
   

return 0;
}

struct node  *create(struct node *head){
    int n;
    int i;
    float coeff;
    int  expo;
    printf("Enter the Number of Terms\n");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Enter The Coeff of terms %d ",i+1); 
        scanf("%f",&coeff);
        printf("Enter The expo of terms %d ",i+1);
        scanf("%d",&expo);
        head=insert(head,coeff,expo);
    }
    return head;
}
 
struct node *insert(struct node *head ,float co,int ex){
    struct node *temp;
    struct node *newP=malloc(sizeof(struct node));
    newP->coeff=co;
    newP->expo=ex;
    newP->link=NULL;
    if(head==NULL||ex>head->expo){
        newP->link=head;
        head=newP;
    }
    else{
        temp=head;
        while(temp->link!=NULL&&temp->link->expo>=ex){
            temp=temp->link;
            newP->link=temp->link;
            temp->link=newP;
        }
        return head;
    }
}

void display(struct node *head){
    if(head==NULL){
        printf("No Polynomials");
    }
    else{
        struct node *temp=head;
        while(temp!=NULL){
            printf("(%0.1fx^%d)",temp->coeff,temp->expo);
            temp=temp->link;
            if(temp!=NULL){
                printf("+");
            }
            else{
                printf("\n");
            }
        }
    }
}