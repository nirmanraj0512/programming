#include<stdio.h>

void merge(int *arr,int *brr,int n,int m){
    int ans[100];
    int index=0;
    int i=0;
    int j=0;
    
    while(i<n && j<m){
        if(arr[i]>brr[j]){
             if((j==0)||(arr[j]!=arr[j-1])){
                    ans[index]=brr[j];
                    j++;
                    index++;
                }
                else{
                     j++;
                }
        }
        else if(arr[i]<brr[j]){
         if((i==0)||(arr[i]!=arr[i-1])){
            ans[index]=arr[i];
            i++;
            index++;
         }
         else{
            i++;
         }   
          
        }
        else if(arr[i]==brr[j]){
            ans[index]=arr[i];
            i++;
            j++;
            index++;
        }
    }
    if(i<n){
            while(i<n){
                if(arr[i]!=arr[i-1]){
                    ans[index]=arr[i];
                    i++;
                    index++;
                }
                else{
                   i++;
                }

            }
        }
    else if(j<m){
            while(j<m){
                if(brr[j]!=brr[j-1]){
                    ans[index]=brr[j];
                    j++;
                    index++;
                }
                else{
                   j++;
                }

            }
        }
    //printing sorted Array
    printf("Sorted Array Is ");
    for(int k=0;k<index;k++){
        printf("%d ",ans[k]);
    }
}
int main(){
    //First Array Input
    printf("Enter the Number of Element you want to Insert in First Array\n");
    int arr[100] ,brr[100],n,m;
    scanf("%d",&n);
    printf("Enter the Value of Array 1\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //Second Array Input
    printf("Enter the Number of Element you want to Insert in Second Array\n");
    scanf("%d",&m);
    printf("Enter the Value of Array 2\n");
    for(int i=0;i<m;i++){
        scanf("%d",&brr[i]);
    }

    merge(arr,brr,n,m);
return 0;
}