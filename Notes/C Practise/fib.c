#include<stdio.h>
int fib(int a);
int main(){
    int a;
    printf("Enter number of argument you want\n");
    scanf("%d",&a);
    int i;
    for(i=0;i<a;i++){
         printf("%d,",fib(i));
    }
    
return 0;
}
int fib(int a){
    if(a==0){
        return 0;
    }
    else if(a==1){
        return 1;
    }
    else{
        return fib(a-1)+fib(a-2);
    }
}