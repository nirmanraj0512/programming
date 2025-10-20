#include<iostream>
using namespace std;
int pow(int a,int b){
    int ans=1;
    for(int i=1;i<=b;i++){
        ans=ans*a;
    }
    return ans;
}
int main(){
    int a,b;
    cout<<"Enter Base Number"<<endl;
    cin>>a;
    cout<<"Enter Power  Number"<<endl;
    cin>>b;
    int answer=pow(a,b);
    cout<<answer;
    return 0;
}

