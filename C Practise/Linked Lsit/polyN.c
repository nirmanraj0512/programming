#include<stdio.h>
struct Poly{
    int coeff;
    int exp;
    struct node *next;
}*head=NULL;
void create(struct node ){
    struct node *p=(struct node *)malloc(sizeof(struct node Poly));


}
int main(){
    int n,coeff;
    printf("Enter the Maximum Power of Polynomial\n");
    scanf("%d",&n);
    for(int i=n;i<=0;i++){
        printf("Enter the Coefficent of %d term",i);
        scanf("%d",&coeff);
        create(Poly);
    }
return 0;
}