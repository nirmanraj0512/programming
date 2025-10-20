#include<stdio.h>
float temp(float a);
int main(){
    float a;
    printf("Enter temperature in celcius\n");
    scanf("%f",&a);
    printf("The temperature in Farenheight is %f",temp(a));
return 0;
}
float temp(float a){
    float faren=(a*1.8f) + 32;
    return faren;
}