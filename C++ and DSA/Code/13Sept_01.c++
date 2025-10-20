#include<iostream>
// // #include<math.h>
// #include <bits/stdc++.h>
void  selectionSort(int arr[], int n)
{   
   for(int i=0;i<n-1;i++){
       int minIndex=i;
       for(int j=i+1;j<n;j++){
           if(arr[j]<arr[minIndex]){
               minIndex=j;
           }
           swap(arr[minIndex],arr[i]);
       }
   }
}
using namespace std;
int main(){
    int arr[5]={2,4,5,1,3};
    cout<<"Sorted Array is"<<selectionSort(arr,5)<<endl;
}