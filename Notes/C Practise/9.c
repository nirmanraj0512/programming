#include<stdio.h>
int main(){
    int n,m;
    printf("Enter a number: \n",n);
    scanf("%d",&n);
    for (int i = 0; i < 4; i++){
        m=n&255;
        printf("%d \n",m);
     n=n>>8;}

return 0;
}
