#include<stdio.h>
struct node{
    int coeff;
    int exp;
    struct node *next;
}*head=NULL;
int main(){
    printf("This is a Polynomial");
    int n,c,e;
    printf("Enter the Number of term you want to create Polynomials");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter the coefficent of %d term\n",i);
        scanf("%d",&c);
        printf("Enter the Exponent of %d term\n",i);
        scanf("%d",&e);
    }
    polynomail(c,e);

    display();
return 0;
}
//Create a Polynomail
void polynomial(int c,int e){
    struct node *p;
    struct node *t=(struct node *)malloc(sizeof(struct node));
    t->coeff=c;
    t->exp=e;
    if(head==NULL||head->exp<e){
        t->next=head;
        head=t;
    }
    else{
        p=head;
        while(p->next!=NULL&&p->next->exp>e){
            p=p->next;
            t->next=p->next;
            p->next=t;
        }
    }
}