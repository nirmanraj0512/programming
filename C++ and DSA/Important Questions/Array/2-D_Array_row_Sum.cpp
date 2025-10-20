#include<iostream>
#include<stdLib.h>
#include <climits>
using namespace std;

//Sum of Row
int sumRow(int arr[][3],int row,int column){
    for(int i=0;i<row;i++){
        int sum=0;
        for (int j = 0; j < column; j++){
            sum=sum+arr[i][j];    
        }
        cout<<sum<<endl;
    }
}

int largestRowSum(int arr[][3],int row,int column){
    int maxi=INT_MIN;
    int rowIndex=-1;

    for(int i=0;i<row;i++){
        int sum=0;
        for (int j = 0; j < column; j++){
            sum=sum+arr[i][j];    
        }
        if(sum>maxi){
            maxi=sum;
            rowIndex=row;
        }
    }
    cout<<"The maximum sum is "<<maxi<<endl;
    return rowIndex;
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
    sumRow(arr,3,3);
    int num=largestRowSum(arr,3,3);
    cout<<"Maximum row is at Index "<<num<<endl;
}