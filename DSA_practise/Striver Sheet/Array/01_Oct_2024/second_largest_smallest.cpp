#include<iostream>
using namespace std;

int secondLargest(int arr[],int n){
    if(n<2){
        return -1;
    }
    int large=-1e9;
    int secondLarge=-1e9;
    for(int i=0;i<n;i++){
        if(arr[i]>large){
            secondLarge=large;
            large=arr[i];
        }
        else if(arr[i]>secondLarge && arr[i]!=large){
            secondLarge=arr[i];
        }
    }
    return secondLarge;
}

int secondSmallest(int arr[],int n){
    if(n<2){
        return -1;
    }
    int small=1e9;
    int secondSmall=1e9;
    for(int i=0;i<n;i++){
        if(arr[i]<small){
            secondSmall=small;
            small=arr[i];
        }
        else if(secondSmall>arr[i] && arr[i]!=small){
            secondSmall=arr[i];
        }
    }
    return secondSmall;
}
int main(){ 
   int arr[6]={12,35,1,10,34,1};
   int n=6;
   int secondLarge=secondLargest(arr,n);
   int secondSmall=secondSmallest(arr,n);
   cout<<"The Second Largest Element is "<<secondLarge<<endl;
   cout<<"The Second Smallest Element is "<<secondSmall<<endl;

}