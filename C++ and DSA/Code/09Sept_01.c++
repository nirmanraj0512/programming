#include<iostream>
using namespace std;

///Binary Search
int binarySearch(int arr[],int size,int key){
    int start=0;
    int end=size-1;
    int mid=start+(end-start)/2;

    while(start<=end){
        if(arr[mid]==key){
            return mid;
        }
        ///goto Right wala part
        if(key>arr[mid]){
            start=mid+1;
        }
        else{
           end=mid-1;
        }
        mid=start+(end-start)/2;
    
    }
    return -1;
}

int main(){
    int even[6]={2,4,6,8,12,18};
    int odd[5]={3,8,11,14,16};
    int key;
    cout << "Enter the key to search for: ";
    cin >> key;

    int index=binarySearch(odd,5,key);
    cout<<"Index of "<<key << " value is  "<<index;

}