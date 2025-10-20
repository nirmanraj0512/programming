#include<stdio.h>
int factorial(int x);
int main(){
    printf("Enter a Number\n");
    int num;
    scanf("%d",&num);
    int b=factorial(num);
    printf("Factorial is:%d",b);
return 0;
}
int factorial(int x){
    if(x==1||x==0){
        return 1;
    }
    else{
        return x*factorial(x-1);
    }
}