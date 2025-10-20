#include<iostream>
using namespace std;
int findUnique(int *arr,int size){
    int ans=0;
    for(int i=0;i<size;i++){
        ans=ans^arr[i];
    }
    return ans;
}
int main(){
    int arr[5]={1,4,5,4,5};
    cout<<findUnique(arr,5);
}
////////On more logic
/*We can one loop for first value of array and other one by one and inside that loop we cann run one more loop for comparing the values of a .


ex-
for(int i=0;i<size;i++){
    for(int j=0;i<size;i++)///but here it will compare to itself also so not possible{
        arr[i]==arr[j];
    }
}*/