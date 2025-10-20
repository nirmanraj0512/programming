#include<iostream>
using namespace std;
void update(int arr[],int n){
    cout<<"Inside this Function"<<endl;
    arr[0]=120;
    ////Print the ARrray
     for (int i = 0; i < 3; i++)
    {
       cout<<arr[i]<<" ";
    }cout<<endl;
    cout<<"GOing to MAin Funciton"<<endl;
}
int main(){
    int arr[3]={1,2,3};
    update(arr,3);
    ////Print the ARrray
     for (int i = 0; i < 3; i++)
    {
       cout<<arr[i]<<" ";
    }
    cout<<endl;
}