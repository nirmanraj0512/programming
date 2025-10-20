#include<stdio.h>
float avg(int a, int b,int c);
int main(){
    float a,b,c;
    printf("Enter first Number\n");
    scanf("%f",&a);
    printf("Enter second Number\n");
    scanf("%f",&b);
    printf("Enter third Number\n");
    scanf("%f",&c);
    printf("Average of numbers is%f\n ",avg(a,b,c));
return 0;
}
float avg(int a, int b,int c){
   float avg=(a+b+c)/3;
    return avg;

}