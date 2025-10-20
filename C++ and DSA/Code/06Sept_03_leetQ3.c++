#include<iostream>
using namespace std;
//////////////DUPLICATE FInd

int findDuplicate(int arr[],int n){
    int ans=0;
    //Xoring All array element/
    for (int i = 0; i < n; i++)
    {
        ans=ans^arr[i];
    }
    ///XOR [1,n-1]
    for (int i = 0; i < n; i++)
    {
        ans=ans^i;
    }
    return ans;
}
int main(){
    int arr[6]={1,2,3,4,5,2};
    cout<<findDuplicate(arr,6);
}