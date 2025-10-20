#include<iostream>
using namespace std;

void printArray(int arr[],int size){
    cout<<"PRinting the Array"<<endl;
    for (int i = 0; i < size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<"PRinting Done"<<endl;
}
int main(){
    int array[3]={5,345,223};
    cout<<"Value of 2nd Index is "<<array[2]<<endl;
    

    int array2[15]={1,2,3,42,32};

    int n=15;
    cout<<"PRinting the Array"<<endl;
    for (int i = 0; i < n; i++){
        cout<<array2[i]<<" ";
    }
    int fourth[10]={3};
    n=10;
    cout<<"PRinting the Array4"<<endl;
    for (int i = 0; i < n; i++){
        cout<<fourth[i]<<" ";
    }

    int one[5]={1,23,4,2,32};
    printArray(one,3); 

    ////////////////Size of ARRAY   
    int size=sizeof(one)/sizeof(int);
    cout<<size<<endl;      ////WIll Print the array length intialized length not the entered value length.
}