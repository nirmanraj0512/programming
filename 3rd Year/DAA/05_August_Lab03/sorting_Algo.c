#include<stdio.h>
void bubbleSort(int *arr,int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
     for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
};

void insertionSort(int *arr,int n){
    for(int i=0;i<n;i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0&&arr[i]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
   }
   //printing sorted Array
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}

int main(){
    printf("Bubble Sort and Insertion Sort\n");
    printf("Enter the Number of Element you want to Insert.\n");
    int arr[100],n;
    scanf("%d",&n);
    printf("Enter the Value of Array\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Unsorted Array\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("Sorted Array through Bubble Sort\n");
    bubbleSort(arr,n);
    printf("\n");
     printf("Sorted through Insertion Sort\n");
    insertionSort(arr,n);
   
return 0;
}