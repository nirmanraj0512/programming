#include<stdio.h>
#include<string.h>
void swap(int arr[n],int arr[n]){
    
}
void selectionSort(int arr[], int n) 
{ 
    int i, j, min_idx; 
    for (i = 0; i < n - 1; i++) {
        min_idx = i; 
        for (j = i + 1; j < n; j++) 
            if (arr[j] < arr[min_idx]) 
                min_idx = j; 
        swap(&arr[min_idx], &arr[i]); 
    } 
} 
int secondSmallest(int arr,int n){
}
int main(){
    int arr[1000];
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
    selectionSort(arr,n);
    int secondSmallest=arr[1];
    int secondLargest=arr[n-2]
    printf("The Second Smallest Number in Array is",secondSmallest);
     printf("The Second Smallest Number in Array is",secondLargest);
return 0;
}

























#include<stdio.h>
const int N = 1e3+1;
int main() {
    // Your code here
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int hash[N];
    for(int i=1;i<N;i++){
        hash[i]=0;
    }
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }
    int dup=0;
    for(int i=1;i<N;i++){
        if(hash[i]>1)dup++;
    }
    printf("%d ",dup);
    int mostRep=0;
    
    for(int i=1;i<N;i++){
        if(mostRep<hash[i]){
            mostRep=i;
        }
    }
    printf("%d ",mostRep);
    return 0;
}