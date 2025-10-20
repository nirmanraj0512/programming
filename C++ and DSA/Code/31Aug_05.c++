#include<iostream>
using namespace std;
int main(){
    // cout<<(17>>1)<<endl;
    // cout<<(17>>2)<<endl;
    // cout<<(19<<1)<<endl;
    // cout<<(21<<2)<<endl;
    // int a,b=1;
    // a=10;
    // if(++a){
    //     cout<<b;
    // }
    // else{
    //     cout<<++b;
    // }

    ///////////////////Fibonacci Series
    // int n=10;
    // int a=0;
    // int b=1;
    // cout<<a<<" "<<b<<" ";
    // for(int i=1;i<=n;i++){
    //     int nextNumber=a+b;
    //     cout<<nextNumber<<" ";
    //     a=b;
    //     b=nextNumber;
    // }

    /////////////////////////Prime Number
    int n;
    cout<<"Enter the Value of n"<<endl;
    cin>>n;
    bool isPrime=1;
    for(int i=2;i<n;i++){
        if(n%i==0){
            isPrime=0;
            break;
        }
    }    
    if(isPrime==0){
        cout<<"Not a Prime Number";
    }
    else{
        cout<<"Is a Prime Number";
    }   
}