#include<iostream>
using namespace std;
int uniqueElement(int arr[],int n){
    int i=0;
    int j=1;
    for(j;j<n;j++){
        if(arr[i]!=arr[j]){
            i++;
            arr[i]=arr[j];
        }
    }
    return i+1;
    //isme ye liye ki jaise hi humko not equal mila usko utha kar j ke index par kar diye phir j wala index naya i ban gya to usko phir se smae cheez kiye
}
int main(){
    int arr[10]={0,0,1,1,1,2,2,3,3,4};
    int n=10;
    int ans=uniqueElement(arr,n);
    cout<<"Number of Unique Element in Array is "<<ans<<endl;
}