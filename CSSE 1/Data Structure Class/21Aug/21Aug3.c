#include<stdio.h>
#include<math.h>
void areaTriangle(int a,int b,int c);
int main(){
int a,b,c;
printf("Enter First Side\n");
scanf("%d",&a);
printf("Enter Second Side\n");
scanf("%d",&b);
printf("Enter Third Side\n");
scanf("%d",&c);
 areaTriangle(a,b,c);
return 0;
}
void areaTriangle(int a,int b,int c){
float s=(a+b+c)/2;
float area=sqrt(s*(s-a)*(s-b)*(s-c));
printf("The area of triangle is :%f\n",area);
if(a==b){
if(b==c){
printf("It is a Equilateral Triangle\n");
}
else{
printf("It is a Isocleses Triangle\n");
}}
else if(b==c){
printf("It is a Isocleses Traingle\n");}
else{
printf("It is Scalene Triangle\n");}
}


