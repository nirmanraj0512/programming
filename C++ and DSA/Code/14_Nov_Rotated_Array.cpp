#include<iostream>
using namespace std;
void  rotate(int arr[], int k) {
    int size=sizeof(arr);
        int nums[size]={};
        for(int i=0;i<size;i++){
            nums[(i+k)%size]=arr[i];
        }
        arr=nums;
    }
int main(){
    int arr[]={1,2,3,4,5};
    cout<<ENter the Value of K<<endl;
    int k;
    cin>>k>>endl;
    cout<<rotate(arr,3)<<endl;
}