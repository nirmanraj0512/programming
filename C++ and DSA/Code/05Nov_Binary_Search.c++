#include<iostream>
binarySearch(int arr[],int size,int key){
    int start=0;
    int end=size-1;
    int mid=(start+end)/2;
    while(start<=end){
        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]<key){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
        mid=(start+end)/2;
    }
    return -1;
}
using namespace std;
int main(){
    int nums[6]={2,4,5,1,8,9};
    cout<<"Element is at Index "<<binarySearch(nums,6,8)<<endl;
}