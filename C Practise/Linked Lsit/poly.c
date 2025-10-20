#include<stdio.h>
struct terms{
    int exp;
    int coeff;
};
struct poly{
    int n;
    struct terms *tr;
};
void create(struct pooly *py){
    int i;
    py=(struct poly *)malloc(sizeof(struct poly));
    printf("Enter Number of terms");
    scanf("%d",&py->x);
    py->tr=(struct terms *)malloc(py->n,sizeof(struct terms));/////////////
    for(i=1;i<=py->n;i++){
        printf("Enter %d expression and coefficent\n",i);
        scanf("%d",&py->tr[i]exp,&py->tr[i].coeff);
    }
    for(i=1;i<=py->x;i++){
        printf("%dx")
    }

}
int main(){

return 0;
}