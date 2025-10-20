#include<iostream>
using namespace std;
int fact(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}
int nCr(int n,int r){
    int num=fact(n);
    int den=fact(r)*fact(n-r);
    int ans=num/den;
    return ans;
}
int main(){
    int n,r;
    cout<<"Enter the Value of n"<<endl;
    cin>>n;
    cout<<"Enter the Value of r"<<endl;
    cin>>r;
    cout<<"Answer is "<<nCr(n,r)<<endl;;
    
    
}