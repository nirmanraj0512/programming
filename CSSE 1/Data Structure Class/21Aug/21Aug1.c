#include<stdio.h>
int sum(int n);
int main(){
int n;
printf("Enter a Numbers\n");
scanf("%d",&n);
printf("The sum of numbers are: %d",sum(n));

return 0;
}
int sum(int n){
if(n<10){
return n;
}
else{
return sum(n/10)+n%10;
}
}

