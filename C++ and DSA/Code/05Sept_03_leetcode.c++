///GIven integer can be represented in form of 2^n then pe=rint true or false
#include<cmath>
int isPower(int n){
    int ans;
    for(int i=0;i<=30;i++){
        ans=pow(2,i);
    
    if(ans==n){
        return 1;
    }
    }
        return 0;
    
}
#include<iostream>

using namespace std;
int main(){
    cout<<"ENter the Number"<<endl;
    int n;
    cin>>n;
    cout<<isPower(n)<<endl;
}