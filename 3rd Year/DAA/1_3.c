#include<stdio.h>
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
    int N=100;
    int hash[N];
    for(int i=1;i<N;i++){
        hash[i]=0;
    }
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }
    int duplicate=0;
    for(int i=1;i<N;i++){
        if(hash[i]>1)
        duplicate++;
    }
    printf("The Number of Duplicate Element in Array is %d \n",duplicate);
    int mostRepeated=0;
    
    for(int i=1;i<N;i++){
        if(mostRepeated<hash[i]){
            mostRepeated=arr[i];
        }
    }
    printf("The Most Repeated Element in Array is %d \n",mostRepeated);
return 0;
}