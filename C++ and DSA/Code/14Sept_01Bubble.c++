#include<iostream>
using namespace std;
///INSERTION SORT FUNCTION//////////////////////////////////////////////////////////////////////////
void insertionSort(int arr[],int n){
    for(int i=0;i<n;i++){
        int temp=arr[i];
        int j=i-1;
        for(;j>=0;j--){
            if(arr[j]>temp){
                arr[j+1]=arr[j];
            }
            else{
                break;
            }

        }
        arr[j+1]=temp;
    }
}

///BUBBLE SORT FUNCTION//////////////////////////////////////////////////////////////////////////

void bubbleSort(int arr[] int n)
{   
   for(int i=1;i<n;i++){
       for(int j=0;j<n-i;j++){
           if(arr[j]>arr[j+1]){
               swap(arr[j],arr[j+1]);
           }
       }
   }
   
   
}

int main(){
    int arr[5]={1,5,3,6,8};
    cout<<bubbleSort(arr,5)<<endl;
}