#include<iostream>
using namespace std;
///////////////////////////////////////First and Last Occurance

///First Occurance

int firstOcc(int arr[],int n,int key){
    int s=0,e=n-1;
    int mid=s+(e-s)/2;
    int ans=-1;

    while(s<=e){
        if(arr[mid]==key){
            ans=mid;
            e=mid-1;
        }
        else if(key>arr[mid]){///RIght me jao
        s=mid+1;
        }
        else if(key<arr[mid]){//Left me ja0
        e=mid-1;
        }
        mid=s+(e-s)/2;
    }
    return ans;
}

///Last Occurance

int lastOcc(int arr[],int n,int key){
    int s=0,e=n-1;
    int mid=s+(e-s)/2;
    int ans=-1;

    while(s<=e){
        if(arr[mid]==key){
            ans=mid;
            s=mid+1;
        }
        else if(key>arr[mid]){///RIght me jao
        s=mid+1;
        }
        else if(key<arr[mid]){//Left me ja0
        e=mid-1;
        }
        mid=s+(e-s)/2;
    }
    return ans;
}

int main(){
    int even[5]={1,2,3,3,3};
    cout<<"First occurance of 3 is "<<firstOcc(even,5,3)<<endl;
    cout<<"Last occurance of 3 is "<<lastOcc(even,5,3)<<endl;
}