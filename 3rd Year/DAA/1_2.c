#include<stdio.h>
#include<string.h>
int main(){
    int arr[1000];
    int brr[1000];
    int n;
    printf("Enter the number of element in Array\n");
    scanf("%d",&n);
    printf("Enter the Element of Array\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    brr[0]=arr[0];
    for(int i=1;i<n;i++){
        brr[i]=arr[i-1]+arr[i];
    }
    printf("Sum Array is\n");
    for(int i=0;i<n;i++){
        printf("%d ",brr[i]);
    }
    
return 0;
}