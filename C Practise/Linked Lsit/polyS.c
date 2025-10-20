#include<stdio.h>
struct node{
    int coeff;
    int exp;
    struct node *next;
}
*head=NULL;
int main(){
    int n,c,e,n1,c1,e1;
    printf("Enter the Number of Terms\n");
    scanf("%d",&n);
    printf("Enter the Coeff of Terms\n");
    scanf("%d",&c);
    printf("Enter the Exponrnt of Terms\n");
    scanf("%d",&e);
    polynomial( c, e);
////Second Polynomial
    printf("Second Polynomial");
    printf("Enter the Number of Terms\n");
    scanf("%d",&n1);
    printf("Enter the Coeff of Terms\n");
    scanf("%d",&c1);
    printf("Enter the Exponrnt of Terms\n");
    scanf("%d",&e1);
    polynomial( c1, e1);
return 0;
}

///Creation of Polynomial

void polynomial(int c,int e){
    struct node *p,*t;
    t=(struct node *)malloc (sizeof(struct node));
    t->coeff=c;
    t->exp=e;
    if(head==NULL||head->exp<e){
        t->next=head;
        head=t;
    }
    else{
        p=head;
        while(p->next!=NULL&&p->next->exp<e){
            p=p->next;
            t->next=p->next;
            p->next=t;
        }
    }
}

Adding Two Polynomial
void add(){
    struct node *t,*p1,*p2,*p3;
    p1=h1;p2=h2;p3=h3;
    while(p!=NULL)    
}