#include<stdio.h>
void quickSort(int *arr,int start,int end,int n){
    int i=start-1;
    int j=start;
    while(start>=end)return ;
           int pivot=end;
           while(j<pivot){
            if(arr[j]<arr[pivot]){
                i++;
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
            j++;
           }
           i++;
           int temp=arr[i];
           arr[i]=arr[pivot];
           arr[pivot]=temp;

    quickSort(arr,start,i-1,n);
    quickSort(arr,i+1,end,n);

    printf("Sorted Array Is ");
    for(int k=0;k<n;k++){
        printf("%d ",arr[k]);
    }
}
int main(){
    printf("Enter the Number of Element you want to Insert.\n");
    int arr[100],n;
    scanf("%d",&n);
    printf("Enter the Value of Array\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int start=0;
    int end=n-1;
    quickSort(arr,start,end,n);
return 0;
}