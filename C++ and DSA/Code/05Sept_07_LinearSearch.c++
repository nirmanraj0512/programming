#include<iostream>
using namespace std;

bool search(int arr[],int size,int key){
    for (int i = 0; i < size; i++)
    {
       if(arr[i]==key){
        return 1;
    }
    }
    return 0;
}
int main(){
    int arr[10]={1,2,-2,34,23,-23,45,72,-101,34};
    //wheather 1 is present in it or not
    cout<<"Enter the Key"<<endl;
    int key;
    cin>>key;

    bool found=search(arr,10,key);

    if(found){
        cout<<"Is Present"<<endl;
    }
    else{
        cout<<"Not Present"<<endl;
    }
}