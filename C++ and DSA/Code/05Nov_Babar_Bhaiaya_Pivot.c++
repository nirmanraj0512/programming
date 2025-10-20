#include<iostream>
///Pivot Element maltab Lowest in the Array. According to Bhaiaya.
int PivotElement(int arr[],int n){
    int s=0;
    int e=n-1;
    int mid=s+(e-s)/2;
    while(s<e){
        if(arr[mid]>=arr[0]){
            s=mid+1;
        }
        else{
            e=mid;
        }
        mid=s+(e-s)/2;
    }
    return e;
}
using namespace std;
int main(){
    int nums[5]={8,12,0,1,2};
    cout<<"Pivot Element is "<<PivotElement(nums,5)<<endl;
}