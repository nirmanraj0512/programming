#include<stdio.h>
int binarySearch(int *arr,int s,int e,int target){
    int mid=s+(e-s)/2;
    if(arr[mid]==target){
        return mid;
    }
    else if(arr[mid]>target){
        binarySearch(arr,s,mid-1,target);

    }
    else if(arr[mid]<target){
        binarySearch(arr,mid,e,target);
    }
    else{
        return -1;
    }
    return mid;
}
int main(){
    printf("Enter the Number of Element you want to Insert.\n");
    int arr[100],n;
    scanf("%d",&n);
    printf("Enter the Value of Array\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int target;
    int start=0;
    int end=n;
    printf("Enter the Element you want to Search\n");
    scanf("%d",&target);
    int ans=binarySearch(arr,start,end,target);
    if(ans==-1){
        printf("Element Not Found");
    }
    else{
        printf("Element Found and it's Index is %d",ans+1);
    }
return 0;
}