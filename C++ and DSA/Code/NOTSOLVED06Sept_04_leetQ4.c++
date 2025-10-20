#include<iostream>
using namespace std;
int arrCompare(int arr1[],int n,int arr2[],int m){
    int i=0,j=0,ans;
    while(i<n&&j<m){
        if(arr1[i]==arr2[j]){
            ans=arr1[i];
            i++;
            j++;
        }
        else if (arr1[i]<arr2[j])
        {
            i++;
        }
        else{
            j++;
        }        
    }
    return ans;
}
int main(){
    int one[5]={1,2,3,5,21};
    int two[6]={9,7,8,3,11,0};

    cout<<arrCompare(one,5,two,6);
}








////////////NOT RUNNING PROPERLY




