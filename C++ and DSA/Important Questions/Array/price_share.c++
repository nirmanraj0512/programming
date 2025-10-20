
#include<iostream>
#include <climits>
using namespace std;

 int findMin(int arr[],int size){
        if(size<0){
            return -1;
        }
        int minIndex=-1;
        int minValue=INT_MAX;
        for(int i=0;i<size;i++){
            if(arr[i]<minValue){
                minValue=arr[i];
                minIndex=i;
            }
        }
        return minIndex;
    };

int findMax(int arr[],int size,int start){
        if(size<0){
            return -1;
        }
        int maxIndex=start;
        int maxValue=INT_MIN;
        for(int i=start;i<size;i++){
            if (arr[i]>maxValue){
                maxValue=arr[i];
                maxIndex=i;
            }
        }
        return maxIndex;
    };
    
        
int main(){
    int prices[]={2,4,1};
    int size=sizeof(prices)/sizeof(prices[0]);
    int start=findMin(prices,size);
    int end=findMax(prices,size,start);
    cout<<prices[end]-prices[start];
}
