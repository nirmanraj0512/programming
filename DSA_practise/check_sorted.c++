#include<iostream>
using namespace std;
bool checkSorted(int arr[],int n){
    int i=0;
   while(i<=n-1){
        if (arr[i]>arr[i+1])
        {
            return false;
        }
        else{
            i++;
        }
    }
    return  true;
}
int main(){
    int arr[1]={1};
    int n=1;
    bool check=checkSorted(arr,n);
    if(check){
        cout<<"Sorted"<<endl;;
    }
    else{
        cout<<"Not Sorted"<<endl;
    }
}