#include<iostream>
using namespace std;

int wavePrint(int arr[][3],int row,int column){
    for(int i=0;i<column;i++){
        if(i&1){//THis is tarika to write if it is odd
            //odd Index ->Bottom to Top
            for(int j=row-1;j>=0;j--){
                cout<<arr[i][j]<<" ";
            }
        }
        else{
            //0 or Even Index ->Top to Bottom
            for(int j=0;j<row;j++){
                cout<<arr[i][j]<<" ";
            }
        }
    }
}

int main(){
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
   
     //Printing the 2D Array
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

     cout<<wavePrint(arr,3,3)<<endl;
}

