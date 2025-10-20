#include<stdio.h>
int main(){
    int b[4];
    for (int i = 0; i < 4; i++)
    {
        printf("Enter a number : \n");
        scanf("%d",&b[i]);
    }
    
    
    int m=0;
    int i;
    for (i = 0; i < 4; i++){
       
        m=m<<8;
         m=m+b[i];
    }
    printf("%d\n",m);

return 0;
}