#include<iostream>
using namespace std;
bool isPrime(int n){
    for(int i=2;i<n;i++){
        if(n%i==0){
            cout<<"Not an Prime Number."<<endl;
            return 0;
        }
    }
   cout<<" Prime Number."<<endl;
}
int main(){
    cout<<"Enter a Number"<<endl;
    int n;
    cin>>n;
    isPrime(n);
}