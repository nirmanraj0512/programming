#include<iostream>
using namespace std;
int selectionSort(int arr[], int n)
{   
    for(int i = 0; i < n-1; i++ ) {
        int minIndex = i;
        
        for(int j = i+1; j<n; j++) {
            
            if(arr[j] < arr[minIndex]) 
                minIndex = j;
            
        }
        swap(arr[minIndex], arr[i]);
    }
}
int main(){
    int arr[6]={1,3,4,2,9,5};
    cout<<selectionSort(arr,6)<<endl;
}